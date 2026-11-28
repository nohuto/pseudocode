/*
 * XREFs of IPropertyStore_SetFileTime @ 0x1804157D0
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x18030FAFC (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 * Callees:
 *     PropVariantClear_0 @ 0x1800B0643 (PropVariantClear_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _ConvertTimeHelper @ 0x180415A80 (_ConvertTimeHelper.c)
 */

__int64 __fastcall IPropertyStore_SetFileTime(
        IPropertyStore *pps,
        const _tagpropertykey *ft,
        _FILETIME stfIn,
        SHTIME_FLAGS stfOut,
        SHTIME_FLAGS pps_0)
{
  int v6; // ebx
  unsigned __int16 v7; // ax
  tagPROPVARIANT var; // [rsp+20h] [rbp-20h] BYREF
  _FILETIME pSource; // [rsp+60h] [rbp+20h] BYREF

  pSource = stfIn;
  memset(&var, 0, sizeof(var));
  if ( (unsigned __int8)pps_0 == SHTF_FILETIME )
  {
    v6 = ConvertTimeHelper(
           &pSource,
           (SHTIME_FLAGS)(stfOut & 0xFF00 | 1),
           &var.intVal,
           (SHTIME_FLAGS)(pps_0 & 0xFF00 | 1));
    if ( v6 < 0 )
      goto LABEL_9;
    v7 = 64;
    goto LABEL_8;
  }
  if ( (unsigned __int8)pps_0 != SHTF_VARIANTTIME )
  {
    v6 = -2147024809;
    goto LABEL_9;
  }
  v6 = ConvertTimeHelper(&pSource, (SHTIME_FLAGS)(stfOut & 0xFF00 | 1), &var.intVal, (SHTIME_FLAGS)(pps_0 & 0xFF00 | 3));
  if ( v6 >= 0 )
  {
    v7 = 7;
LABEL_8:
    var.vt = v7;
  }
LABEL_9:
  if ( v6 >= 0 )
  {
    v6 = pps->SetValue(pps, &PKEY_DateModified, &var);
    PropVariantClear_0(&var);
  }
  return (unsigned int)v6;
}
