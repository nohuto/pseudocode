/*
 * XREFs of IpFlcDeleteSubInterface @ 0x1C0176260
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C0061BF0 (IppDereferenceSubInterface.c)
 *     IppDeleteSubInterface @ 0x1C01773D4 (IppDeleteSubInterface.c)
 *     WPP_SF_Dsi @ 0x1C017950C (WPP_SF_Dsi.c)
 */

__int64 __fastcall IpFlcDeleteSubInterface(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi

  v1 = a1[1];
  v2 = **(_QWORD **)(v1 + 8);
  *(_QWORD *)(v1 + 48) = *a1;
  IppDeleteSubInterface(v1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_Dsi(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      18,
      *(_QWORD *)(v2 + 40),
      *(_DWORD *)(*(_QWORD *)(v1 + 8) + 8LL),
      *(_QWORD *)(*(_QWORD *)(v2 + 40) + 8LL),
      *(_QWORD *)(v1 + 16));
  }
  IppDereferenceSubInterface((volatile signed __int32 *)v1);
  return 259LL;
}
