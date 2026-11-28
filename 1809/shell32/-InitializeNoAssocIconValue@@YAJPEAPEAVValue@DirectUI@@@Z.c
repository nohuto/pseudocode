/*
 * XREFs of ?InitializeNoAssocIconValue@@YAJPEAPEAVValue@DirectUI@@@Z @ 0x180443D80
 * Callers:
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x180448078 (-_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUI.c)
 * Callees:
 *     ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1804431E0 (-GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall InitializeNoAssocIconValue(struct DirectUI::Value **a1)
{
  enum SHSTOCKICONID v2; // ecx
  int BitmapForCachedStockIcon; // ebx
  struct DirectUI::Value *Graphic; // rax
  struct DirectUI::Value *v5; // rax
  HGDIOBJ ho; // [rsp+40h] [rbp+8h] BYREF
  struct tagSIZE v8; // [rsp+48h] [rbp+10h] BYREF

  *a1 = (struct DirectUI::Value *)DirectUI::Value::GetUnset();
  v8.cx = 64;
  v8.cy = 64;
  BitmapForCachedStockIcon = GetBitmapForCachedStockIcon(v2, &v8, (HBITMAP *)&ho);
  if ( BitmapForCachedStockIcon >= 0 )
  {
    Graphic = DirectUI::Value::CreateGraphic((HBITMAP)ho, 2u, 0xFFFFFFFF, 0, 0, 0);
    *a1 = Graphic;
    if ( !Graphic )
    {
      v5 = DirectUI::Value::CreateGraphic((HBITMAP)ho, 0, 0xFFFFFFFF, 0, 0, 0);
      *a1 = v5;
      if ( !v5 )
      {
        DeleteObject(ho);
        BitmapForCachedStockIcon = -2147024882;
        *a1 = (struct DirectUI::Value *)DirectUI::Value::GetUnset();
      }
    }
  }
  return (unsigned int)BitmapForCachedStockIcon;
}
