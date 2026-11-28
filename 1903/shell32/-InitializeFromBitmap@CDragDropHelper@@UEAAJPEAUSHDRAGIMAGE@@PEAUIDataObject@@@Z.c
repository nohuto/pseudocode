/*
 * XREFs of ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x18022A310
 * Callers:
 *     <none>
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x1800416FC (IDLData_InitializeClipboardFormats.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x18022CC00 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18022D9D0 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z @ 0x18022DBA0 (-_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z.c)
 */

__int64 __fastcall CDragDropHelper::InitializeFromBitmap(
        CDragDropHelper *this,
        struct SHDRAGIMAGE *a2,
        struct IDataObject *a3)
{
  int v6; // edi

  if ( !a2 || !a3 )
    return 2147942487LL;
  IDLData_InitializeClipboardFormats();
  CDragDropHelper::_FreeDragData(this);
  v6 = CDragDropHelper::_SetLayeredDragging(this, a2);
  if ( v6 >= 0 )
  {
    v6 = CDragDropHelper::_SaveToDataObject(this, a3);
    if ( v6 < 0 )
      CDragDropHelper::_FreeDragData(this);
  }
  *((_DWORD *)this + 51) = 0;
  return (unsigned int)v6;
}
