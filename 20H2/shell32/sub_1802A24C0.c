/*
 * XREFs of sub_1802A24C0 @ 0x1802A24C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180214174 @ 0x180214174 (sub_180214174.c)
 *     sub_18029DEA0 @ 0x18029DEA0 (sub_18029DEA0.c)
 *     sub_1802A26B4 @ 0x1802A26B4 (sub_1802A26B4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802A24C0(char *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r8
  LPRUNNINGOBJECTTABLE pprot; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  LPMONIKER ppmk[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180620B60, a3, 1u, (PEVENT_DATA_DESCRIPTOR)ppmk);
  v4 = 0;
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    pprot = 0LL;
    if ( GetRunningObjectTable(0, &pprot) >= 0 )
    {
      v4 = sub_1802A26B4(-2147483647LL, a1, pprot);
      if ( v4 != 1 )
      {
        v4 = sub_1802A26B4(-2147483646LL, a1, pprot);
        if ( v4 != 1 )
        {
          ppmk[0] = 0LL;
          if ( CreateClassMoniker(&stru_180601BB0, ppmk) >= 0 )
          {
            v10 = 0LL;
            if ( (int)sub_18029DEA0((__int64)pprot, (__int64)ppmk[0], v5, &v10) >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, char *, _DWORD))(*(_QWORD *)v10 + 24LL))(
                     v10,
                     a1,
                     *((unsigned int *)a1 + 130),
                     a1 + 524,
                     *((_DWORD *)a1 + 148));
              if ( v4 == 1 )
                sub_180214174(2);
            }
            sub_1800E2310(&v10);
          }
          sub_1800E2310((__int64 *)ppmk);
        }
      }
    }
    sub_1800B6DA8(&pprot, 0LL);
    CoUninitialize();
    if ( pprot )
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))pprot->lpVtbl->Release)(pprot);
  }
  LocalFree(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v6, &stru_180620F50, v7, 1u, (PEVENT_DATA_DESCRIPTOR)ppmk);
  return v4;
}
