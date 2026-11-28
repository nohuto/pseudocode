/*
 * XREFs of sub_1800207C0 @ 0x1800207C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800207C0(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rbx

  v4 = -2147024882;
  v5 = sub_180040F50(0x250uLL);
  v6 = v5;
  if ( v5 )
  {
    *(_DWORD *)(v5 + 8) = 1;
    *(_QWORD *)(v5 + 48) = &unk_1805F95D0;
    *(_DWORD *)(v5 + 56) = 191;
    *(_QWORD *)v5 = &off_180597410;
    *(_DWORD *)(v5 + 168) = 1;
    *(_QWORD *)(v5 + 160) = &off_1805973D8;
    *(_QWORD *)(v5 + 208) = &unk_1805F95D0;
    *(_DWORD *)(v5 + 216) = 191;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))v6)(v6, a1, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
