/*
 * XREFs of ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z @ 0x180330F10
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18032C960 (-CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18032CAF0 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x1803315D4 (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x1803317D8 (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 */

__int64 __fastcall CMergedFolder::_FindNamespace(
        CMergedFolder *this,
        int a2,
        int a3,
        __int64 a4,
        struct CMergedFldrNamespace **a5)
{
  int i; // edi
  struct _DPA *Ptr; // rcx

  *a5 = 0LL;
  for ( i = 0; ; ++i )
  {
    Ptr = (struct _DPA *)*((_QWORD *)this + 12);
    if ( Ptr )
      Ptr = (struct _DPA *)g_pfn_DPA_GetPtr(Ptr, i);
    if ( !Ptr )
      break;
    if ( (a3 & a2) == (a2 & *((_DWORD *)Ptr + 8))
      && (((unsigned __int8)a3 & (unsigned __int8)a2 & 2) == 0 || !*((_DWORD *)Ptr + 9)) )
    {
      *a5 = Ptr;
      return Ptr == 0LL ? 0x80004005 : 0;
    }
  }
  Ptr = *a5;
  return Ptr == 0LL ? 0x80004005 : 0;
}
