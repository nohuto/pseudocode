/*
 * XREFs of ?AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z @ 0x1800E7B70
 * Callers:
 *     SHAddDefaultPropertiesByExt @ 0x1800E7990 (SHAddDefaultPropertiesByExt.c)
 *     SHAddDefaultProperties @ 0x180280A54 (SHAddDefaultProperties.c)
 * Callees:
 *     ?GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800E7C7C (-GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AddDefaultProperties(
        struct _tagpropertykey *a1,
        unsigned int a2,
        struct IPropertyStore *a3,
        struct IPropertyChangeArray *a4)
{
  HRESULT DefaultPropValue; // ebx
  unsigned int v6; // esi
  struct IPropertyStoreVtbl *lpVtbl; // rax
  const PROPERTYKEY *v11; // rdx
  void *ppv; // [rsp+30h] [rbp-68h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-60h] BYREF

  DefaultPropValue = 0;
  v6 = 0;
  do
  {
    if ( v6 >= a2 )
      break;
    lpVtbl = a3->lpVtbl;
    memset(&pvar, 0, sizeof(pvar));
    DefaultPropValue = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))lpVtbl->GetValue)(
                         a3,
                         &a1[v6],
                         &pvar);
    if ( (DefaultPropValue < 0 || !pvar.vt)
      && (!a4
       || ((unsigned int (__fastcall *)(struct IPropertyChangeArray *, struct _tagpropertykey *))a4->lpVtbl->IsKeyInArray)(
            a4,
            &a1[v6])) )
    {
      DefaultPropValue = GetDefaultPropValue(&a1[v6], &pvar);
      if ( !DefaultPropValue )
      {
        v11 = &a1[v6];
        if ( a4 )
        {
          DefaultPropValue = PSCreateSimplePropertyChange(
                               PKA_SET,
                               v11,
                               &pvar,
                               &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                               &ppv);
          if ( DefaultPropValue >= 0 )
          {
            DefaultPropValue = ((__int64 (__fastcall *)(struct IPropertyChangeArray *, void *))a4->lpVtbl->Append)(
                                 a4,
                                 ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
        else
        {
          DefaultPropValue = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a3->lpVtbl->SetValue)(
                               a3,
                               v11,
                               &pvar);
        }
      }
    }
    PropVariantClear(&pvar);
    ++v6;
  }
  while ( DefaultPropValue >= 0 );
  return (unsigned int)DefaultPropValue;
}
