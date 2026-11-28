/*
 * XREFs of NtfsGetArrayAndCounterIdx @ 0x1C0019890
 * Callers:
 *     NtfsGetMftViewsToUnmap @ 0x1C001F818 (NtfsGetMftViewsToUnmap.c)
 *     NtfsDeleteFcb @ 0x1C00FA880 (NtfsDeleteFcb.c)
 *     NtfsReferenceMftView @ 0x1C00FBA40 (NtfsReferenceMftView.c)
 *     NtfsDereferenceMftView @ 0x1C011379C (NtfsDereferenceMftView.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall NtfsGetArrayAndCounterIdx(_DWORD *a1, unsigned int *a2, _DWORD *a3, unsigned int *a4)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // r11
  unsigned int v8; // r10d
  unsigned __int64 result; // rax

  v4 = a1[17];
  v5 = *a2;
  v6 = v4 * a1[16];
  if ( v6 == 0x100000 )
  {
    v7 = (unsigned __int64)(unsigned int)v5 >> 20;
    LODWORD(v5) = v5 & 0xFFFFF;
  }
  else
  {
    result = v5 / v6;
    v5 %= v6;
    v7 = *a2 / v6;
  }
  if ( v4 == 256 )
  {
    v8 = (unsigned int)v5 >> 8;
  }
  else
  {
    result = (unsigned int)v5 / v4;
    v8 = (unsigned int)v5 / v4;
  }
  if ( (unsigned int)v7 >= a1[14] || v8 >= a1[16] )
  {
    *a3 = -1;
    *a4 = -1;
  }
  else
  {
    *a3 = v7;
    *a4 = v8;
  }
  return result;
}
