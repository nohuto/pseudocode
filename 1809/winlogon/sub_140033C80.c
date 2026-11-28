/*
 * XREFs of sub_140033C80 @ 0x140033C80
 * Callers:
 *     <none>
 * Callees:
 *     UserMathErrorFunction @ 0x140031D30 (UserMathErrorFunction.c)
 *     sub_1400344D8 @ 0x1400344D8 (sub_1400344D8.c)
 */

// write access to const memory has been detected, the output may be wrong!
__int64 sub_140033C80()
{
  int v0; // eax
  bool v1; // zf
  unsigned int v2; // eax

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
  v1 = *(_DWORD *)&byte_140000040[_ImageBase.e_lfanew + 168] == 0;
LABEL_10:
  LOBYTE(v0) = !v1;
LABEL_11:
  dword_1400A98E0 = v0;
  v2 = sub_1400344D8(2LL);
  _set_app_type(v2);
  qword_1400AA058 = -1LL;
  qword_1400AA060 = -1LL;
  fmode = dword_1400A9E6C;
  commode = dword_1400A9E60;
  UserMathErrorFunction(*(struct _exception **)&commode);
  if ( !dword_1400A78E0 )
    _setusermatherr((_UserMathErrorFunctionPointer)UserMathErrorFunction);
  return 0LL;
}
