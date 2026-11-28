/*
 * XREFs of sub_18054E7A0 @ 0x18054E7A0
 * Callers:
 *     sub_18054D810 @ 0x18054D810 (sub_18054D810.c)
 *     sub_18054EDF0 @ 0x18054EDF0 (sub_18054EDF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053273C @ 0x18053273C (sub_18053273C.c)
 *     sub_180532778 @ 0x180532778 (sub_180532778.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 */

__int64 __fastcall sub_18054E7A0(__int64 a1)
{
  __int64 *v1; // rsi
  HKEY v3; // rcx
  int v4; // edi
  unsigned int v5; // ebp
  const WCHAR *v6; // rdx
  IStream *v7; // rax
  int v8; // eax
  __int64 v9; // r8
  IStream *v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r10
  __int64 v15; // rdx
  IStream *v17; // [rsp+30h] [rbp-18h] BYREF

  v1 = (__int64 *)(a1 + 272);
  sub_18053273C((void **)(a1 + 272));
  v3 = *(HKEY *)(a1 + 504);
  v4 = 0;
  v17 = 0LL;
  v5 = -2147467259;
  if ( v3 )
  {
    v6 = L"Menu";
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 416) + 304LL) & 0x40) == 0 )
      v6 = &pszStart;
    v7 = SHOpenRegStream2W(v3, v6, L"Order", 0);
    v17 = v7;
  }
  else
  {
    sub_18054B344(a1, 0LL, 8u, (__int64)&qword_180601B10, (__int64)&v17);
    v7 = v17;
  }
  if ( v7 )
  {
    v8 = SHCORE_130(50LL);
    v9 = *(_QWORD *)(a1 + 216);
    v10 = v17;
    *(_DWORD *)(a1 + 580) = v8;
    v11 = sub_180532778(v10, v1, v9);
    v15 = *(unsigned int *)(a1 + 368);
    v5 = v11;
    v14 = *v1;
    LODWORD(v15) = v15 & 0xFFF6FFFF | 0x80000;
    *(_DWORD *)(a1 + 368) = v15;
    if ( v14 )
    {
      v13 = 0LL;
      do
      {
        if ( v4 >= *(_DWORD *)v14 )
          break;
        v12 = (unsigned int)v15;
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 8) + v13) + 8LL) != -5 )
        {
          v12 = (unsigned int)v15 | 0x10000;
          *(_DWORD *)(a1 + 368) = v12;
        }
        ++v4;
        v13 += 8LL;
        v15 = (unsigned int)v12;
      }
      while ( (v12 & 0x10000) == 0 );
    }
    else if ( (*(_DWORD *)(a1 + 424) & 0x2000) != 0 )
    {
      LODWORD(v15) = v15 | 0x800;
      *(_DWORD *)(a1 + 368) = v15;
    }
    ((void (__fastcall *)(IStream *, __int64, __int64, __int64))v17->lpVtbl->Release)(v17, v15, v12, v13);
  }
  return v5;
}
