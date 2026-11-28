/*
 * XREFs of CleanupPartition @ 0x1C01B6FC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF__guid_ @ 0x1C01B6004 (WPP_SF__guid_.c)
 */

void __fastcall CleanupPartition(__int64 a1)
{
  void *v1; // rbx

  v1 = (void *)(a1 - 88);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF__guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_c2235c12b5a63f04e6840b198225ea1f_Traceguids,
      (__int64)v1 + 24);
  ExFreePoolWithTag(v1, 0x64507346u);
}
