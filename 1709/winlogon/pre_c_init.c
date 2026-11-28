/*
 * XREFs of pre_c_init @ 0x140031D00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVersion@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EEAAKXZ @ 0x14002F960 (-GetVersion@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EEAAKXZ.c)
 *     _get_image_app_type @ 0x1400324F4 (_get_image_app_type.c)
 */

// write access to const memory has been detected, the output may be wrong!
__int64 pre_c_init()
{
  int v0; // eax
  int v1; // eax
  bool v2; // zf
  _crt_app_type image_app_type; // eax

  if ( _ImageBase.e_magic != 23117 || *(_DWORD *)((char *)&_ImageBase.e_magic + _ImageBase.e_lfanew) != 17744 )
    goto LABEL_2;
  v1 = *(unsigned __int16 *)((char *)&_ImageBase.e_lfarlc + _ImageBase.e_lfanew);
  if ( v1 != 267 )
  {
    if ( v1 == 523 )
    {
      v0 = 0;
      if ( *(_DWORD *)&byte_140000040[_ImageBase.e_lfanew + 68] <= 0xEu )
        goto LABEL_11;
      v2 = *(int *)((char *)&dword_1400000F8 + _ImageBase.e_lfanew) == 0;
      goto LABEL_10;
    }
LABEL_2:
    v0 = 0;
    goto LABEL_11;
  }
  v0 = 0;
  if ( *(_DWORD *)&byte_140000040[_ImageBase.e_lfanew + 52] <= 0xEu )
    goto LABEL_11;
  v2 = *(int *)((char *)&dword_1400000E8 + _ImageBase.e_lfanew) == 0;
LABEL_10:
  LOBYTE(v0) = !v2;
LABEL_11:
  dword_1400992C0 = v0;
  image_app_type = (unsigned int)get_image_app_type(2LL);
  __set_app_type(image_app_type);
  _onexitend = -1LL;
  _onexitbegin = -1LL;
  _fmode = fmode;
  _commode = commode;
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion(*(struct _exception **)&_commode);
  if ( !_defaultmatherr )
    __setusermatherr((_UserMathErrorFunctionPointer)Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::GetVersion);
  return 0LL;
}
