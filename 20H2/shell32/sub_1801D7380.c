/*
 * XREFs of sub_1801D7380 @ 0x1801D7380
 * Callers:
 *     sub_1801D8E3C @ 0x1801D8E3C (sub_1801D8E3C.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     SHELL32_258 @ 0x18010BE00 (SHELL32_258.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801CF154 @ 0x1801CF154 (sub_1801CF154.c)
 *     sub_1801D12E0 @ 0x1801D12E0 (sub_1801D12E0.c)
 *     sub_1801D4B68 @ 0x1801D4B68 (sub_1801D4B68.c)
 *     sub_1801D75B4 @ 0x1801D75B4 (sub_1801D75B4.c)
 *     sub_180267BE8 @ 0x180267BE8 (sub_180267BE8.c)
 *     sub_18055B178 @ 0x18055B178 (sub_18055B178.c)
 */

__int64 __fastcall sub_1801D7380(unsigned __int64 a1)
{
  IPropertyBag *v2; // rcx
  HRESULT BOOL; // eax
  BOOL v4; // ecx
  int v5; // edi
  unsigned int v6; // esi
  __int64 *v7; // r14
  __int64 v8; // rax
  __int64 v9; // r8
  int v10; // esi
  DWORD v11; // esi
  void *v12; // rcx
  __int64 result; // rax
  BOOL value[4]; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v15[12]; // [rsp+30h] [rbp-39h] BYREF
  DWORD v16; // [rsp+90h] [rbp+27h] BYREF

  SHELL32_258();
  v2 = *(IPropertyBag **)(a1 + 688);
  *(_DWORD *)(a1 + 712) = 0;
  BOOL = PSPropertyBag_ReadBOOL(v2, L"Erase", value);
  v4 = value[0];
  if ( BOOL < 0 )
    v4 = 0;
  value[0] = v4;
  if ( v4 )
    v5 = 5;
  else
    v5 = (unsigned int)sub_1801D75B4(a1 + 132) == 0 ? 0xC : 0;
  v6 = 0;
  v7 = (__int64 *)(a1 + 800);
  do
  {
    v8 = sub_1801CF154((unsigned __int16 *)&unk_1805B2460 + 8 * (int)v6++, a1);
    *v7++ = v8;
  }
  while ( v6 < 0xD );
  v10 = sub_1801D12E0(a1, a1 + 904, v9, value);
  if ( v10 >= 0 )
  {
    memset(v15, 0, sizeof(v15));
    v15[2] = hInstance;
    v15[0] = 0x402200000060LL;
    v15[4] = 12579LL;
    sub_180267BE8(SIID_DRIVECD, 0x101u);
    v15[7] = a1 + 800;
    LODWORD(v15[5]) = value[0] + 13;
    LODWORD(v15[6]) = v5;
    sub_18055B178(v15);
    v11 = -2147467259;
    if ( PSPropertyBag_ReadDWORD(*(IPropertyBag **)(a1 + 688), L"HR", &v16) >= 0 )
      v11 = v16;
    v10 = v11 >> 31;
    if ( v15[3] )
      DestroyIcon((HICON)v15[3]);
  }
  v12 = *(void **)(a1 + 792);
  if ( v12 )
    sub_1800A7830(v12, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1801CBC40, 0LL);
  sub_1801D4B68(a1, 0, 0);
  result = (unsigned int)v10;
  qword_1806D9EF0 = 0LL;
  return result;
}
