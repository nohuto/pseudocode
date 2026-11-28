/*
 * XREFs of pre_c_init @ 0x140038780
 * Callers:
 *     <none>
 * Callees:
 *     _get_image_app_type @ 0x1400390E8 (_get_image_app_type.c)
 *     _matherr @ 0x140039140 (_matherr.c)
 */

// write access to const memory has been detected, the output may be wrong!
__int64 pre_c_init()
{
  int v0; // eax
  bool v1; // zf
  _crt_app_type image_app_type; // eax

  if ( _ImageBase.e_magic != 23117 || *(_DWORD *)((char *)&_ImageBase.e_magic + _ImageBase.e_lfanew) != 17744 )
    goto LABEL_2;
  if ( *(WORD *)((char *)&_ImageBase.e_lfarlc + _ImageBase.e_lfanew) != 267 )
  {
    if ( *(WORD *)((char *)&_ImageBase.e_lfarlc + _ImageBase.e_lfanew) == 523 )
    {
      v0 = 0;
      if ( *(_DWORD *)&byte_140000040[_ImageBase.e_lfanew + 68] <= 0xEu )
        goto LABEL_11;
      v1 = *(int *)((char *)&dword_1400000F8 + _ImageBase.e_lfanew) == 0;
      goto LABEL_10;
    }
LABEL_2:
    v0 = 0;
    goto LABEL_11;
  }
  v0 = 0;
  if ( *(_DWORD *)&byte_140000040[_ImageBase.e_lfanew + 52] <= 0xEu )
    goto LABEL_11;
  v1 = *(int *)((char *)&dword_1400000E8 + _ImageBase.e_lfanew) == 0;
LABEL_10:
  LOBYTE(v0) = !v1;
LABEL_11:
  dword_1400C6AC0 = v0;
  image_app_type = (unsigned int)get_image_app_type(2LL);
  __set_app_type(image_app_type);
  _onexitend = -1LL;
  _onexitbegin = -1LL;
  _fmode = fmode;
  _commode = commode;
  matherr(*(struct _exception **)&_commode);
  if ( !_defaultmatherr )
    __setusermatherr(matherr);
  return 0LL;
}
