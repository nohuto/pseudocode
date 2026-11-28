/*
 * XREFs of ?_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z @ 0x1800C31F0
 * Callers:
 *     ?GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1800C3030 (-GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetTrademark@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800C37B0 (-GetTrademark@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetAuthor@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800C37C0 (-GetAuthor@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetManufacturer@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800C37D0 (-GetManufacturer@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetDescription@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800C37E0 (-GetDescription@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetLicense@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800C37F0 (-GetLicense@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetCopyright@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800C3800 (-GetCopyright@CTTFProps@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z @ 0x1800C2A20 (-_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800C3834 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CTTFProps::_GetNameFromTable(CTTFProps *this, __int64 a2, unsigned __int16 **a3)
{
  unsigned int SmartNameString; // ebx
  _WORD *v6; // rcx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  SmartNameString = *((_DWORD *)this + 15) == 0 ? 0x80004005 : 0;
  if ( !*((_DWORD *)this + 15) )
    return SmartNameString;
  pv = 0LL;
  if ( !(_WORD)a2 )
  {
    v6 = (_WORD *)*((_QWORD *)this + 11);
    goto LABEL_11;
  }
  switch ( (unsigned __int16)a2 )
  {
    case 4u:
      v6 = (_WORD *)*((_QWORD *)this + 10);
      goto LABEL_11;
    case 5u:
      v6 = (_WORD *)*((_QWORD *)this + 17);
      goto LABEL_11;
    case 7u:
      v6 = (_WORD *)*((_QWORD *)this + 18);
      goto LABEL_11;
    case 8u:
      v6 = (_WORD *)*((_QWORD *)this + 13);
      goto LABEL_11;
    case 9u:
      v6 = (_WORD *)*((_QWORD *)this + 12);
      goto LABEL_11;
    case 0xAu:
      v6 = (_WORD *)*((_QWORD *)this + 14);
LABEL_11:
      pv = v6;
      if ( v6 && *v6 )
        return (unsigned int)SHSysAllocString(v6, a3);
      break;
    case 0xDu:
      v6 = (_WORD *)*((_QWORD *)this + 15);
      goto LABEL_11;
  }
  SmartNameString = CTTFProps::_GetSmartNameString(this, a2, a2, (unsigned __int16 **)&pv);
  if ( !SmartNameString )
  {
    SmartNameString = SHSysAllocString((const unsigned __int16 *)pv, a3);
    CoTaskMemFree(pv);
  }
  return SmartNameString;
}
