/*
 * XREFs of ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1801DBB80
 * Callers:
 *     ?DragEnter@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1801DBAF0 (-DragEnter@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagPOINT@@K@Z.c)
 *     ?DragEnterWindowCoords@CDragDropHelper@@QEAAHPEAUHWND__@@UtagPOINT@@PEAUIDataObject@@@Z @ 0x1801DBB14 (-DragEnterWindowCoords@CDragDropHelper@@QEAAHPEAUHWND__@@UtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x18008D96C (IDLData_InitializeClipboardFormats.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x1801DBCF0 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1801DC9C8 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1801DD62C (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1801DE4E8 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801DEC5C (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x1801DF654 (-_StartExtractionThread@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_CreateInstance@CScrollingHwnd@@SAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DF748 (-s_CreateInstance@CScrollingHwnd@@SAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 */

int __fastcall CDragDropHelper::DragEnterWithScroll(
        CDragDropHelper *this,
        HWND DesktopWindow,
        struct IScrollingWindow *a3,
        IUnknown *a4,
        struct tagPOINT *a5)
{
  int result; // eax
  const struct _GUID *v10; // rdx
  void **v11; // r8

  if ( !a5 )
    return -2147024809;
  IDLData_InitializeClipboardFormats();
  *((_DWORD *)this + 316) = 0;
  *((_DWORD *)this + 314) = 0;
  *((_DWORD *)this + 315) = 0;
  IUnknown_Set((IUnknown **)this + 19, a4);
  if ( *((_QWORD *)this + 19) )
    CDragDropHelper::_ExtractOneTimeData((CDragDropHelper *)((char *)this - 8));
  if ( *((_QWORD *)this + 10)
    || (result = CDragDropHelper::_LoadFromDataObject((CDragDropHelper *)((char *)this - 8), (struct IDataObject *)a4),
        result >= 0) )
  {
    if ( !DesktopWindow )
      DesktopWindow = GetDesktopWindow();
    *((_QWORD *)this + 2) = DesktopWindow;
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
    v11 = (void **)((char *)this + 24);
    if ( a3 )
      result = (**(__int64 (__fastcall ***)(struct IScrollingWindow *, GUID *, void **))a3)(
                 a3,
                 &GUID_bad720c2_1cfb_4c93_a340_4146d2ccc234,
                 v11);
    else
      result = CScrollingHwnd::s_CreateInstance(*((HWND *)this + 2), v10, v11);
    if ( result >= 0 )
    {
      result = CDragDropHelper::_AddInfoToWindow((CDragDropHelper *)((char *)this - 8));
      if ( result >= 0 )
      {
        if ( (unsigned int)CDragDropHelper::_CreateDragWindow((CDragDropHelper *)((char *)this - 8)) )
        {
          if ( !*((_QWORD *)this + 10) && !*((_DWORD *)this + 47) )
            CDragDropHelper::_StartExtractionThread((CDragDropHelper *)((char *)this - 8));
          CDragDropHelper::DragOver(this, a5, 0);
          return 0;
        }
        else
        {
          return -2147467259;
        }
      }
    }
  }
  return result;
}
