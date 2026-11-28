/*
 * XREFs of sub_1C000D960 @ 0x1C000D960
 * Callers:
 *     sub_1C000D940 @ 0x1C000D940 (sub_1C000D940.c)
 * Callees:
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C00171D4 @ 0x1C00171D4 (sub_1C00171D4.c)
 *     sub_1C002DE60 @ 0x1C002DE60 (sub_1C002DE60.c)
 *     sub_1C002E0E0 @ 0x1C002E0E0 (sub_1C002E0E0.c)
 *     sub_1C002E240 @ 0x1C002E240 (sub_1C002E240.c)
 *     sub_1C002EE68 @ 0x1C002EE68 (sub_1C002EE68.c)
 *     sub_1C002F4E8 @ 0x1C002F4E8 (sub_1C002F4E8.c)
 */

__int64 __fastcall sub_1C000D960(_QWORD *Context)
{
  int v2; // edi
  unsigned int v3; // esi
  int v4; // edx
  int v5; // ecx

  v2 = sub_1C002F4E8();
  if ( v2 < 0 )
    goto LABEL_17;
  Context[57] = &off_1C001E000;
  v3 = 0;
  *((_BYTE *)Context + 340) = 1;
  Context[58] = sub_1C00309C0;
  Context[59] = sub_1C00311D0;
  Context[60] = sub_1C00312A0;
  Context[61] = sub_1C0031360;
  *((_DWORD *)Context + 112) = 1;
  Context[62] = 0LL;
  Context[63] = 0LL;
  if ( *((_DWORD *)Context + 24) )
  {
    do
    {
      v2 = sub_1C002E0E0(Context, v3);
      if ( v2 < 0 )
        goto LABEL_11;
      v2 = sub_1C002DE60(Context, *(unsigned __int8 *)(Context[11] + 40LL * v3 + 4));
      if ( v2 < 0 )
        goto LABEL_11;
    }
    while ( ++v3 < *((_DWORD *)Context + 24) );
  }
  if ( !*((_BYTE *)Context + 340) && !*(_BYTE *)(Context[1] + 296LL) )
    v2 = sub_1C002EE68(Context);
  if ( v2 < 0 )
  {
LABEL_11:
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C000A390(Context[75], 2, 2, 31, (__int64)&unk_1C001F528, *Context, v2);
    goto LABEL_13;
  }
  IoInvalidateDeviceRelations(**(PDEVICE_OBJECT **)(*Context + 64LL), BusRelations);
LABEL_13:
  if ( v2 >= 0 )
  {
    v2 = sub_1C002E240(Context);
    if ( v2 >= 0 && (byte_1C0025358 & 1) != 0 )
      sub_1C00171D4(
        v5,
        v4,
        0,
        *Context,
        *((_WORD *)Context + 16),
        *((_WORD *)Context + 17),
        *((_WORD *)Context + 18),
        *((_DWORD *)Context + 18),
        Context[8]);
  }
LABEL_17:
  *((_DWORD *)Context + 442) = v2;
  return ((v2 >> 31) & 0xFFFFFFF8) + 2013;
}
