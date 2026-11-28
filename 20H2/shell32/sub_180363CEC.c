/*
 * XREFs of sub_180363CEC @ 0x180363CEC
 * Callers:
 *     sub_180363CB0 @ 0x180363CB0 (sub_180363CB0.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CA520 @ 0x1801CA520 (sub_1801CA520.c)
 *     sub_1801EEF60 @ 0x1801EEF60 (sub_1801EEF60.c)
 *     sub_180364358 @ 0x180364358 (sub_180364358.c)
 *     sub_180365E08 @ 0x180365E08 (sub_180365E08.c)
 *     sub_180366370 @ 0x180366370 (sub_180366370.c)
 *     sub_180366670 @ 0x180366670 (sub_180366670.c)
 */

void __fastcall sub_180363CEC(__int64 a1, unsigned __int16 **a2)
{
  unsigned int i; // ebx
  int *v5; // rcx
  __int64 *v6; // rsi
  int v7; // [rsp+20h] [rbp-68h]
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  LPVOID v9; // [rsp+48h] [rbp-40h] BYREF
  __int64 v10; // [rsp+50h] [rbp-38h] BYREF
  __int64 v11; // [rsp+58h] [rbp-30h] BYREF

  if ( (int)sub_1801CA520(
              (__int64 (__fastcall ***)(_QWORD, const IID *, IShellFolder **))a1,
              *a2,
              (char **)&v9,
              (LPBC *)&v11) >= 0 )
  {
    if ( (int)sub_180365E08(a1, (int)*a2, 256, 256, 0LL, 0LL, &v10, 0) >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        v5 = *(int **)(a1 + 96);
        v6 = v5 ? (__int64 *)sub_1800A7B40(v5, (int)i) : 0LL;
        if ( !v6 )
          break;
        if ( (unsigned int)sub_180366370(a1, v6, v10)
          && !(unsigned int)sub_180364358(a1, *a2, i)
          && (int)sub_1801EEF60(*v6, 0LL, v11, (__int64)v9, v7, &pv) >= 0 )
        {
          v7 = (int)a2;
          sub_180366670(a1, pv, i, 1LL);
          CoTaskMemFree(pv);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    CoTaskMemFree(v9);
  }
}
