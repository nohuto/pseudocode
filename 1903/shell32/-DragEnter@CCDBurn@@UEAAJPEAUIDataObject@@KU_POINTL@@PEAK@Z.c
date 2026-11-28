/*
 * XREFs of ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801AAC30
 * Callers:
 *     <none>
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x1800416FC (IDLData_InitializeClipboardFormats.c)
 *     SHRestricted @ 0x18005B9E0 (SHRestricted.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureDropTarget@CCDBurn@@AEAAJXZ @ 0x1801B1024 (-_EnsureDropTarget@CCDBurn@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::DragEnter(
        CCDBurn *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v9; // esi
  int v10; // edi
  int v11; // eax

  v9 = -2147467259;
  v10 = 0;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    IDLData_InitializeClipboardFormats();
    v9 = CCDBurn::_EnsureDropTarget((CCDBurn *)((char *)this - 40));
    if ( v9 < 0 )
    {
      *a5 = 0;
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, struct IDataObject *, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 79) + 24LL))(
              *((_QWORD *)this + 79),
              a2,
              a3,
              a4,
              a5);
      v10 = *a5;
      v9 = v11;
    }
    *((_DWORD *)this + 160) = v10;
  }
  return (unsigned int)v9;
}
