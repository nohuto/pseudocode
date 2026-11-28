/*
 * XREFs of ?InvokeCommand@CCopyAsPathMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180499240
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x1801AC778 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z @ 0x18049A3C8 (-_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CCopyAsPathMenu::InvokeCommand(struct IDataObject **this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  v3 = -2147024809;
  if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_1805B0460, &v5) >= 0 && !v5 )
    return (unsigned int)CCopyAsPathMenu::_Invoke((CCopyAsPathMenu *)(this - 2), this[4]);
  return v3;
}
