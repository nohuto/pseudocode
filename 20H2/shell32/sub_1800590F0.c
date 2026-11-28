/*
 * XREFs of sub_1800590F0 @ 0x1800590F0
 * Callers:
 *     sub_180058E84 @ 0x180058E84 (sub_180058E84.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 */

__int64 __fastcall sub_1800590F0(HANDLE hHandle, __int32 *a2)
{
  DWORD v4; // eax
  DWORD v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int32 PreviousCount; // [rsp+20h] [rbp-18h] BYREF
  __int32 v10; // [rsp+24h] [rbp-14h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = WaitForSingleObject(hHandle, 0);
  if ( v4 == -1 )
  {
    v7 = 149LL;
    return sub_1801BB418(retaddr, v7, "wil");
  }
  if ( !v4 || v4 == 258 )
  {
    PreviousCount = 0;
    if ( v4 )
    {
      v10 = 0;
      if ( ReleaseSemaphore(hHandle, 1, &v10) )
      {
        if ( v10 )
        {
          v8 = 174LL;
          goto LABEL_25;
        }
        if ( ReleaseSemaphore(hHandle, 1, 0LL) || GetLastError() != 298 )
        {
          v8 = 177LL;
          goto LABEL_25;
        }
        v6 = WaitForSingleObject(hHandle, 0);
        if ( v6 != -1 )
        {
          if ( v6 )
          {
            v8 = 181LL;
            goto LABEL_25;
          }
LABEL_7:
          *a2 = PreviousCount;
          return 0LL;
        }
        v7 = 180LL;
      }
      else
      {
        v7 = 173LL;
      }
    }
    else
    {
      if ( ReleaseSemaphore(hHandle, 1, &PreviousCount) )
      {
        ++PreviousCount;
        if ( ReleaseSemaphore(hHandle, 1, 0LL) || GetLastError() != 298 )
        {
          v8 = 163LL;
          goto LABEL_25;
        }
        goto LABEL_7;
      }
      v7 = 158LL;
    }
    return sub_1801BB418(retaddr, v7, "wil");
  }
  v8 = 150LL;
LABEL_25:
  sub_18006CA9C(retaddr, v8, "wil", 2147549183LL);
  return 2147549183LL;
}
