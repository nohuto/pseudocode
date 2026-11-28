/*
 * XREFs of ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x180067F7C
 * Callers:
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180067D50 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  const char *v5; // r9
  DWORD v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int32 PreviousCount; // [rsp+40h] [rbp+18h] BYREF
  __int32 v12; // [rsp+48h] [rbp+20h] BYREF

  v4 = WaitForSingleObject(hHandle, 0);
  if ( v4 == -1 )
  {
    v8 = 148LL;
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v8, (__int64)"wil", v5);
  }
  if ( v4 && v4 != 258 )
  {
    v9 = 149LL;
  }
  else
  {
    PreviousCount = 0;
    if ( !v4 )
    {
      if ( ReleaseSemaphore(hHandle, 1, &PreviousCount) )
      {
        ++PreviousCount;
        if ( !ReleaseSemaphore(hHandle, 1, 0LL) && GetLastError() == 298 )
          goto LABEL_8;
        v9 = 162LL;
        goto LABEL_25;
      }
      v8 = 157LL;
      return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v8, (__int64)"wil", v5);
    }
    v12 = 0;
    if ( !ReleaseSemaphore(hHandle, 1, &v12) )
    {
      v8 = 172LL;
      return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v8, (__int64)"wil", v5);
    }
    if ( v12 )
    {
      v9 = 173LL;
    }
    else
    {
      if ( !ReleaseSemaphore(hHandle, 1, 0LL) && GetLastError() == 298 )
      {
        v7 = WaitForSingleObject(hHandle, 0);
        if ( v7 != -1 )
        {
          if ( !v7 )
          {
LABEL_8:
            *a2 = PreviousCount;
            return 0LL;
          }
          v9 = 180LL;
          goto LABEL_25;
        }
        v8 = 179LL;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v8, (__int64)"wil", v5);
      }
      v9 = 176LL;
    }
  }
LABEL_25:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (__int64)"wil", (const char *)0x8000FFFFLL);
  return 2147549183LL;
}
