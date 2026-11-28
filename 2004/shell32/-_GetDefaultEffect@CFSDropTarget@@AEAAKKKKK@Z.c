/*
 * XREFs of ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x180007120
 * Callers:
 *     ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18000A0F0 (-_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterFileContents@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18000A1C0 (-_FilterFileContents@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18000A2F0 (-_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterOlePackage@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x180435640 (-_FilterOlePackage@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     ?EffectFromFileType@@YAKPEAUIDataObject@@@Z @ 0x1800071C0 (-EffectFromFileType@@YAKPEAUIDataObject@@@Z.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x1800072C8 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 */

__int64 __fastcall CFSDropTarget::_GetDefaultEffect(CFSDropTarget *this, char a2, int a3, int a4, unsigned int a5)
{
  int v5; // edx
  struct IDataObject *v9; // rcx
  unsigned int v11; // eax

  v5 = a2 & 0x2C;
  switch ( v5 )
  {
    case 4:
      goto LABEL_11;
    case 8:
      goto LABEL_9;
    case 12:
    case 32:
LABEL_10:
      a5 = 4;
      return a3 & a5;
  }
  v9 = (struct IDataObject *)*((_QWORD *)this + 8);
  if ( v9 )
  {
    v11 = a4 & DataObj_GetDWORD(v9, (unsigned __int16)word_1806D54CC, 0);
    if ( v11 || (v11 = a4 & EffectFromFileType(*((struct IDataObject **)this + 8))) != 0 )
    {
      if ( (v11 & 2) == 0 )
      {
        if ( (v11 & 1) == 0 )
        {
          if ( (v11 & 4) == 0 )
            return a3 & a5;
          goto LABEL_10;
        }
LABEL_9:
        a5 = 1;
        return a3 & a5;
      }
LABEL_11:
      a5 = 2;
    }
  }
  return a3 & a5;
}
