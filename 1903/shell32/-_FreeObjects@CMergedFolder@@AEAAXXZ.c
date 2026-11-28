/*
 * XREFs of ?_FreeObjects@CMergedFolder@@AEAAXXZ @ 0x180331258
 * Callers:
 *     ??1CMergedFolder@@MEAA@XZ @ 0x180326F08 (--1CMergedFolder@@MEAA@XZ.c)
 *     ?EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18032CE70 (-EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 */

void __fastcall CMergedFolder::_FreeObjects(CMergedFolder *this)
{
  struct _DPA *v2; // rcx

  if ( !*((_DWORD *)this + 39) )
  {
    v2 = (struct _DPA *)*((_QWORD *)this + 17);
    if ( v2 )
    {
      g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)CMergedFolder::_DestroyObjectsProc, 0LL);
      *((_QWORD *)this + 17) = 0LL;
    }
  }
}
