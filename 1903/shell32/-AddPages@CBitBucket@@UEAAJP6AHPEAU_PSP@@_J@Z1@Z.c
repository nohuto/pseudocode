/*
 * XREFs of ?AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1802ED730
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x18005B9E0 (SHRestricted.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z @ 0x180453658 (-CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z.c)
 *     DestroyPropertySheetPage @ 0x1805300A0 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CBitBucket::AddPages(
        CBitBucket *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  struct IRecycleBinManager *v3; // rbx
  int v6; // ebx
  HPROPSHEETPAGE v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = (struct IRecycleBinManager *)*((_QWORD *)this + 15);
  if ( SHRestricted(REST_BITBUCKNOPROP) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v6 = CreateBBGlobalPage(v3, &v8);
    if ( v6 >= 0 && !a2(v8, a3) )
    {
      DestroyPropertySheetPage(v8);
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v6;
}
