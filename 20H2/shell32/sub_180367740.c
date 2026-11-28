/*
 * XREFs of sub_180367740 @ 0x180367740
 * Callers:
 *     sub_180368190 @ 0x180368190 (sub_180368190.c)
 * Callees:
 *     sub_1800B3354 @ 0x1800B3354 (sub_1800B3354.c)
 *     sub_1800EF9EC @ 0x1800EF9EC (sub_1800EF9EC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180559A68 @ 0x180559A68 (sub_180559A68.c)
 */

__int64 __fastcall sub_180367740(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  unsigned int v8; // edi
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  char v12; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = 1;
  if ( sub_1800B3354() || (int)sub_180559A68(&v12) < 0 )
  {
    if ( sub_1800EF9EC(*(IUnknown **)(a1 + 96)) )
      a3 |= 0x1000u;
    v9 = sub_1801119B0(0x40uLL);
    v10 = v9;
    if ( v9 )
    {
      v9[4] = 0LL;
      *((_DWORD *)v9 + 2) = 1;
      v9[2] = a2;
      *((_DWORD *)v9 + 6) = a3;
      *v9 = &off_1805BE7D0;
      v9[5] = a1 - 24;
      v9[6] = 0LL;
      v9[7] = 0LL;
      _InterlockedAdd((volatile signed __int32 *)(a1 - 24 + 128), 1u);
    }
    else
    {
      v10 = 0LL;
    }
    if ( v10 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v10)(v10, &stru_1805F2D80, a4);
      (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v8;
}
