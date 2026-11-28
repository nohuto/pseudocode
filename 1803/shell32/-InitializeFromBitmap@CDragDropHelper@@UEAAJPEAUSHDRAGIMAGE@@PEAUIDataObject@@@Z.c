/*
 * XREFs of ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x1801DBFD0
 * Callers:
 *     <none>
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x18008D96C (IDLData_InitializeClipboardFormats.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1801DE584 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801DF1E0 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z @ 0x1801DF388 (-_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z.c)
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
