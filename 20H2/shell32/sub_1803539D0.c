/*
 * XREFs of sub_1803539D0 @ 0x1803539D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     sub_1800FB898 @ 0x1800FB898 (sub_1800FB898.c)
 *     sub_1800FC064 @ 0x1800FC064 (sub_1800FC064.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803541C8 @ 0x1803541C8 (sub_1803541C8.c)
 */

__int64 __fastcall sub_1803539D0(__int64 *a1, _WORD *a2, unsigned int a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rcx
  _DWORD *v8; // rax
  int v9; // eax
  int v10; // eax
  WCHAR v12[264]; // [rsp+40h] [rbp-248h] BYREF

  *a2 = 0;
  v6 = 1;
  if ( sub_18004640C((__int64)a1) && (*(_BYTE *)(v7[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v7 + 488LL))(v7)
      && (*(unsigned int (__fastcall **)(__int64 *))(*a1 + 528))(a1) )
    {
      return (int)sub_1800FB898(a1[72], a2, a3) >= 0;
    }
  }
  else
  {
    v8 = (_DWORD *)v7[72];
    if ( !v8 || *v8 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD *))(*v7 + 568LL))(v7);
      sub_1803541C8(v10, (_DWORD)a2, a3, 0, 0LL, 0LL, 0LL, 0);
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD *))(*v7 + 568LL))(v7);
      if ( (unsigned int)sub_1803541C8(v9, (unsigned int)v12, 260, 0, 0LL, 0LL, 0LL, 0) )
        sub_1800FC064(a1[72], v12);
    }
  }
  return v6;
}
