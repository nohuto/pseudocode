/*
 * XREFs of ?v_CreateTrackPopup@CMenuStaticToolbar@@MEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180551BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?Release@CBaseBar@@UEAAKXZ @ 0x180542F90 (-Release@CBaseBar@@UEAAKXZ.c)
 *     ??0CTrackPopupBar@@QEAA@PEAXHPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805539DC (--0CTrackPopupBar@@QEAA@PEAXHPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180554200 (-QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::v_CreateTrackPopup(
        CMenuStaticToolbar *this,
        int a2,
        struct _GUID *a3,
        void **a4)
{
  int Interface; // esi
  int v8; // eax
  int v9; // ebp
  CTrackPopupBar *v10; // r10
  IUnknown *v11; // rbx

  *a4 = 0LL;
  Interface = -2147024882;
  v8 = SendMessageW(*((HWND *)this + 2), 0x419u, a2, 0LL);
  v9 = v8;
  if ( v8 >= 0 && GetSubMenu(*((HMENU *)this + 40), v8) )
  {
    v10 = (CTrackPopupBar *)operator new(0x130uLL);
    v11 = v10
        ? (IUnknown *)CTrackPopupBar::CTrackPopupBar(
                        v10,
                        *(void **)(*(_QWORD *)(*((_QWORD *)this + 5) + 272LL) + 64LL),
                        v9,
                        *((HMENU *)this + 40),
                        *((HWND *)this + 37))
        : 0LL;
    if ( v11 )
    {
      Interface = CTrackPopupBar::QueryInterface((CTrackPopupBar *)v11, a3, a4);
      if ( Interface >= 0 )
        IUnknown_SetSite(
          v11 + 17,
          (IUnknown *)((*((_QWORD *)this + 5) + 96LL) & -(__int64)(*((_QWORD *)this + 5) != 0LL)));
      PostMessageW(
        *(HWND *)(*(_QWORD *)(*((_QWORD *)this + 5) + 272LL) + 32LL),
        g_nMBAutomation,
        *((_QWORD *)this + 40),
        v9);
      CBaseBar::Release((CBaseBar *)v11);
    }
  }
  return (unsigned int)Interface;
}
