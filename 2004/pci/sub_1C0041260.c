/*
 * XREFs of sub_1C0041260 @ 0x1C0041260
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005A18 @ 0x1C0005A18 (sub_1C0005A18.c)
 *     sub_1C0041364 @ 0x1C0041364 (sub_1C0041364.c)
 */

__int64 __fastcall sub_1C0041260(__int64 *a1, _DWORD *a2)
{
  __int64 v3; // rcx
  char v5; // bp
  _DEVICE_OBJECT *v6; // rcx
  char v7; // bp
  __int64 v8; // rcx
  char v10; // [rsp+70h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF

  *a2 = 0;
  v3 = *a1;
  if ( (*(_QWORD *)(v3 + 1400) & 0x8000000000LL) != 0 )
  {
    *a2 = 1;
    v3 = *a1;
  }
  v5 = *(_BYTE *)(v3 + 1408);
  v6 = *(_DEVICE_OBJECT **)(v3 + 128);
  v7 = v5 & 1;
  LODWORD(v11) = 0;
  if ( (int)sub_1C0041364(v6, (__int64)"DmaProperty", 12, (__int64)&v11) >= 0 )
    *(_DWORD *)(*a1 + 1408) = v11;
  if ( v7 )
    *(_DWORD *)(*a1 + 1408) |= 1u;
  v8 = *a1;
  if ( (*(_DWORD *)(*a1 + 1408) & 1) != 0 )
  {
    *a2 |= 8u;
    v8 = *a1;
  }
  v10 = 0;
  if ( (int)sub_1C0005A18(v8, &v10) >= 0 && v10 )
    *a2 |= 2u;
  if ( (*(_QWORD *)(*a1 + 1424) & 0x20000000000000LL) != 0 )
    *a2 |= 4u;
  return 0LL;
}
