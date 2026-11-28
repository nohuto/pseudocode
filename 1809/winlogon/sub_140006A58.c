/*
 * XREFs of sub_140006A58 @ 0x140006A58
 * Callers:
 *     sub_140006830 @ 0x140006830 (sub_140006830.c)
 * Callees:
 *     sub_1400522FC @ 0x1400522FC (sub_1400522FC.c)
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 */

__int64 __fastcall sub_140006A58(HANDLE hHandle, __int32 *a2)
{
  DWORD v4; // eax
  __int64 v6; // rdx
  __int64 v7; // rdx
  DWORD v8; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int32 PreviousCount; // [rsp+40h] [rbp+18h] BYREF
  __int32 v11; // [rsp+48h] [rbp+20h] BYREF

  v4 = WaitForSingleObject(hHandle, 0);
  if ( v4 == -1 )
  {
    v7 = 148LL;
    return sub_1400522FC(retaddr, v7, "wil");
  }
  if ( v4 && v4 != 258 )
  {
    v6 = 149LL;
    goto LABEL_25;
  }
  PreviousCount = 0;
  if ( v4 )
  {
    v11 = 0;
    if ( ReleaseSemaphore(hHandle, 1, &v11) )
    {
      if ( v11 )
      {
        v6 = 173LL;
        goto LABEL_25;
      }
      if ( ReleaseSemaphore(hHandle, 1, 0LL) || GetLastError() != 298 )
      {
        v6 = 176LL;
        goto LABEL_25;
      }
      v8 = WaitForSingleObject(hHandle, 0);
      if ( v8 != -1 )
      {
        if ( v8 )
        {
          v6 = 180LL;
          goto LABEL_25;
        }
LABEL_7:
        *a2 = PreviousCount;
        return 0LL;
      }
      v7 = 179LL;
    }
    else
    {
      v7 = 172LL;
    }
    return sub_1400522FC(retaddr, v7, "wil");
  }
  if ( !ReleaseSemaphore(hHandle, 1, &PreviousCount) )
  {
    v7 = 157LL;
    return sub_1400522FC(retaddr, v7, "wil");
  }
  ++PreviousCount;
  if ( !ReleaseSemaphore(hHandle, 1, 0LL) && GetLastError() == 298 )
    goto LABEL_7;
  v6 = 162LL;
LABEL_25:
  sub_14005231C(retaddr, v6, "wil", 2147549183LL);
  return 2147549183LL;
}
