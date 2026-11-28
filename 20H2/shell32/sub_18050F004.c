/*
 * XREFs of sub_18050F004 @ 0x18050F004
 * Callers:
 *     sub_1802F4708 @ 0x1802F4708 (sub_1802F4708.c)
 *     sub_1802F7D00 @ 0x1802F7D00 (sub_1802F7D00.c)
 *     sub_180340FA0 @ 0x180340FA0 (sub_180340FA0.c)
 *     sub_1803601A0 @ 0x1803601A0 (sub_1803601A0.c)
 *     sub_1803673BC @ 0x1803673BC (sub_1803673BC.c)
 *     sub_1805186F0 @ 0x1805186F0 (sub_1805186F0.c)
 *     sub_18052B6E0 @ 0x18052B6E0 (sub_18052B6E0.c)
 * Callees:
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18050F004(__int64 a1, unsigned __int16 *a2, unsigned __int16 *a3, __int64 a4)
{
  int v4; // edi
  _WORD *v5; // rsi
  _WORD *v8; // rbp
  int v9; // ebx
  _QWORD v11[7]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+78h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0;
  v5 = (unsigned __int16 *)((char *)a3 + *a3);
  v8 = (unsigned __int16 *)((char *)a2 + *a2);
  if ( v8 && *v8 )
  {
    if ( v5 && *v5 )
    {
      v9 = sub_1800A91C4(a2, (__int64 *)&pv);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 40LL))(
               a1,
               pv,
               0LL,
               &stru_1805F47A8,
               &v12);
        if ( v9 >= 0 )
        {
          if ( (**(int (__fastcall ***)(__int64, const IID *, _QWORD *))v12)(v12, &stru_1805F4748, v11) < 0 )
            a4 = 0LL;
          else
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
          v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _WORD *, _WORD *))(*(_QWORD *)v12 + 56LL))(
                 v12,
                 a4 & 0xFFFFFFFFFFFF0000uLL,
                 v8,
                 v5);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        CoTaskMemFree(pv);
      }
    }
    else
    {
      return 1;
    }
  }
  else
  {
    if ( !v5 || !*v5 )
      v4 = 1;
    return (unsigned __int16)-(v4 == 0);
  }
  return (unsigned int)v9;
}
