/*
 * XREFs of sub_1803538E0 @ 0x1803538E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803541C8 @ 0x1803541C8 (sub_1803541C8.c)
 */

int __fastcall sub_1803538E0(_QWORD *a1)
{
  int v1; // edi
  unsigned int v3; // esi
  _QWORD *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  int v7; // eax
  int v8; // ecx
  int v9; // ecx
  int result; // eax
  int v11; // [rsp+58h] [rbp+10h] BYREF
  int v12; // [rsp+60h] [rbp+18h] BYREF

  LOBYTE(v1) = 0;
  v12 = 0;
  v3 = 13;
  v11 = 13;
  if ( sub_18004640C((__int64)a1) && (*(_BYTE *)(v4[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v4 + 488LL))(v4)
      && (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 528LL))(a1) )
    {
      v5 = a1[72];
      v1 = *(_DWORD *)(v5 + 60);
      v3 = *(_DWORD *)(v5 + 64);
    }
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD *))(*v4 + 568LL))(v4);
    v7 = sub_1803541C8(v6, 0, 0, 0, (__int64)&v11, (__int64)&v12, 0LL, 0);
    v8 = v11;
    LOBYTE(v1) = v12;
    if ( !v7 )
      v8 = 13;
    v3 = v8;
  }
  v9 = (v1 & 0x10) << 9;
  if ( v3 > 0xC )
    v9 |= 0x20u;
  result = v9 | 0x800;
  if ( (v1 & 8) == 0 )
    return v9;
  return result;
}
