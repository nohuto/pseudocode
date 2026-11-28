/*
 * XREFs of ?Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180481320
 * Callers:
 *     <none>
 * Callees:
 *     SHDefExtractIconW @ 0x180056930 (SHDefExtractIconW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_DoExtract@CHomeGroupMachineImage@@AEAAJPEAPEAUHICON__@@0I@Z @ 0x1804829F4 (-_DoExtract@CHomeGroupMachineImage@@AEAAJPEAPEAUHICON__@@0I@Z.c)
 *     ?_EnsureComputerInfo@CHomeGroupMachineImage@@AEAAJXZ @ 0x180482B58 (-_EnsureComputerInfo@CHomeGroupMachineImage@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupMachineImage::Extract(
        PCWSTR *this,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *phiconSmall,
        UINT nIconSize)
{
  HRESULT inited; // ebx
  int v9; // eax
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT ppropvar; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR psz[264]; // [rsp+70h] [rbp-90h] BYREF

  if ( a4 )
    *a4 = 0LL;
  if ( phiconSmall )
    *phiconSmall = 0LL;
  if ( (int)CHomeGroupMachineImage::_EnsureComputerInfo((CHomeGroupMachineImage *)(this - 1)) < 0 )
    goto LABEL_17;
  if ( *((_WORD *)this + 24) != 65 && *((_WORD *)this + 36) != 65
    || (inited = CHomeGroupMachineImage::_DoExtract((CHomeGroupMachineImage *)(this - 1), a4, phiconSmall, nIconSize),
        inited < 0) )
  {
    if ( CoCreateInstance(
           &GUID_d2e86c4f_ea06_4a89_bf00_b49706db46e6,
           0LL,
           0x17u,
           &GUID_03e05342_07f2_4dee_98f7_c4ec68370cf4,
           &ppv) < 0 )
      goto LABEL_17;
    inited = InitPropVariantFromStringAsVector(this[5], &ppropvar);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(LPVOID, PROPVARIANT *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &ppropvar,
                 &propvar);
      if ( inited >= 0 )
      {
        inited = PropVariantToString(&propvar, psz, 0x104u);
        if ( inited >= 0 )
        {
          v9 = PathParseIconLocationW(psz);
          inited = SHDefExtractIconW(psz, v9, 0, a4, phiconSmall, nIconSize);
        }
        PropVariantClear(&propvar);
      }
      PropVariantClear(&ppropvar);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( inited < 0 )
    {
LABEL_17:
      GetSystemDirectoryW(psz, 0x104u);
      PathCchAppend(psz, 0x104uLL, L"imageres.dll");
      return (unsigned int)SHDefExtractIconW(psz, -152, 0, a4, phiconSmall, nIconSize);
    }
  }
  return (unsigned int)inited;
}
