/*
 * XREFs of sub_18054FEA0 @ 0x18054FEA0
 * Callers:
 *     sub_18054EDF0 @ 0x18054EDF0 (sub_18054EDF0.c)
 *     sub_18054EFE0 @ 0x18054EFE0 (sub_18054EFE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180532820 @ 0x180532820 (sub_180532820.c)
 *     sub_180542190 @ 0x180542190 (sub_180542190.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 *     sub_18054DD44 @ 0x18054DD44 (sub_18054DD44.c)
 */

__int64 __fastcall sub_18054FEA0(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rax
  int v4; // r8d
  __int64 v5; // rdx
  __int64 v6; // rcx
  HKEY v7; // rcx
  const WCHAR *v8; // rdx
  IStream *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  IStream *v14; // [rsp+30h] [rbp-18h] BYREF

  v2 = -2147467259;
  if ( *(_QWORD *)(a1 + 280) && *(_DWORD *)(a1 + 580) == (unsigned int)SHCORE_130(50LL) )
  {
    sub_18054DD44(a1, 1);
    if ( (*(_DWORD *)(a1 + 368) & 0x10000) == 0 )
    {
      v3 = *(_QWORD *)(a1 + 280);
      v4 = 0;
      if ( *(int *)v3 > 0 )
      {
        v5 = 0LL;
        do
        {
          ++v4;
          v6 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + v5);
          v5 += 8LL;
          *(_DWORD *)(v6 + 8) = -5;
          v3 = *(_QWORD *)(a1 + 280);
        }
        while ( v4 < *(_DWORD *)v3 );
      }
    }
    v14 = 0LL;
    v7 = *(HKEY *)(a1 + 504);
    if ( v7 )
    {
      v8 = L"Menu";
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 416) + 304LL) & 0x40) == 0 )
        v8 = &pszStart;
      v9 = SHOpenRegStream2W(v7, v8, L"Order", 0x1001u);
      v14 = v9;
    }
    else
    {
      sub_18054B344(a1, 0LL, 8u, (__int64)&qword_180601B10, (__int64)&v14);
      v9 = v14;
    }
    if ( v9 )
    {
      v10 = *(_QWORD *)(a1 + 272);
      if ( !v10 )
        v10 = *(_QWORD *)(a1 + 280);
      v2 = sub_180532820(v9, v10, *(_QWORD *)(a1 + 216));
      if ( v2 >= 0 )
        sub_18054B344(a1, 0LL, 0x2Du, (__int64)&qword_180601B10, (__int64)&v14);
      ((void (__fastcall *)(IStream *))v14->lpVtbl->Release)(v14);
      if ( v2 >= 0 )
        return (unsigned int)sub_180542190(a1, v11, v12);
    }
  }
  return (unsigned int)v2;
}
