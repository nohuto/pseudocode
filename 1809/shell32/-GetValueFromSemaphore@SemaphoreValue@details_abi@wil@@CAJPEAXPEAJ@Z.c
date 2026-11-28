/*
 * XREFs of ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x18004B828
 * Callers:
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x18004B5F0 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180198B94 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  const char *v5; // r9
  DWORD v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int32 PreviousCount; // [rsp+20h] [rbp-18h] BYREF
  __int32 v11; // [rsp+24h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = WaitForSingleObject(hHandle, 0);
  if ( v4 == -1 )
  {
    v8 = 148LL;
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v8, (unsigned int)"wil", v5);
  }
  if ( !v4 || v4 == 258 )
  {
    PreviousCount = 0;
    if ( v4 )
    {
      v11 = 0;
      if ( ReleaseSemaphore(hHandle, 1, &v11) )
      {
        if ( v11 )
        {
          v9 = 173LL;
          goto LABEL_25;
        }
        if ( ReleaseSemaphore(hHandle, 1, 0LL) || GetLastError() != 298 )
        {
          v9 = 176LL;
          goto LABEL_25;
        }
        v7 = WaitForSingleObject(hHandle, 0);
        if ( v7 != -1 )
        {
          if ( v7 )
          {
            v9 = 180LL;
            goto LABEL_25;
          }
LABEL_7:
          *a2 = PreviousCount;
          return 0LL;
        }
        v8 = 179LL;
      }
      else
      {
        v8 = 172LL;
      }
    }
    else
    {
      if ( ReleaseSemaphore(hHandle, 1, &PreviousCount) )
      {
        ++PreviousCount;
        if ( ReleaseSemaphore(hHandle, 1, 0LL) || GetLastError() != 298 )
        {
          v9 = 162LL;
          goto LABEL_25;
        }
        goto LABEL_7;
      }
      v8 = 157LL;
    }
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v8, (unsigned int)"wil", v5);
  }
  v9 = 149LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (unsigned int)"wil", (const char *)0x8000FFFFLL, PreviousCount);
  return 2147549183LL;
}
