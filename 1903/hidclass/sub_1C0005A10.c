/*
 * XREFs of sub_1C0005A10 @ 0x1C0005A10
 * Callers:
 *     sub_1C00059E0 @ 0x1C00059E0 (sub_1C00059E0.c)
 *     sub_1C0005D30 @ 0x1C0005D30 (sub_1C0005D30.c)
 *     sub_1C001A814 @ 0x1C001A814 (sub_1C001A814.c)
 *     sub_1C001CB70 @ 0x1C001CB70 (sub_1C001CB70.c)
 * Callees:
 *     sub_1C000C3A0 @ 0x1C000C3A0 (sub_1C000C3A0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

void __fastcall sub_1C0005A10(_QWORD *a1, _DWORD *a2)
{
  _DWORD *v2; // rsi
  _IRP *v4; // rbx
  int v5; // edx

  v2 = a2;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), (_DWORD)a2, 9, 61, (__int64)&unk_1C001E168);
  }
  v4 = (_IRP *)a1[54];
  if ( v4 && v4 != MmBadPointer )
  {
    a1[54] = MmBadPointer;
    PoStartNextPowerIrp(v4);
    if ( v2 )
      *((_DWORD *)v4 + 12) = *v2;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v5) = 4;
      sub_1C000C3A0(a1[75], v5, 9, 62, (__int64)&unk_1C001E168, *a1, (char)v4, *((_DWORD *)v4 + 12));
    }
    IofCompleteRequest(v4, 0);
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
    {
      LOBYTE(a2) = 5;
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), (_DWORD)a2, 9, 63, (__int64)&unk_1C001E168);
    }
  }
}
