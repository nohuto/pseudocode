/*
 * XREFs of ?FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z @ 0x1802690A8
 * Callers:
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180269620 (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180269B40 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x18026A014 (-PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEA.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeVariantArray(struct tagVARIANT **a1, unsigned int a2)
{
  void *v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rsi

  v3 = *a1;
  if ( v3 )
  {
    if ( a2 )
    {
      v4 = 0LL;
      v5 = a2;
      do
      {
        VariantClear(&(*a1)[v4++]);
        --v5;
      }
      while ( v5 );
      v3 = *a1;
    }
    LocalFree(v3);
    *a1 = 0LL;
  }
}
