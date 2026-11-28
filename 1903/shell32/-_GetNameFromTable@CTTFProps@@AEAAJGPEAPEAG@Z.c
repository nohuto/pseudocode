/*
 * XREFs of ?_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z @ 0x1800EA078
 * Callers:
 *     ?GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1800E9D60 (-GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetCopyright@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800E9DE0 (-GetCopyright@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetAuthor@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800E9DF0 (-GetAuthor@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetManufacturer@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800E9E10 (-GetManufacturer@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetDescription@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800E9E30 (-GetDescription@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetLicense@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800E9E50 (-GetLicense@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetTrademark@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800E9E70 (-GetTrademark@CTTFProps@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800A2AF8 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z @ 0x1800EA1A4 (-_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z.c)
 */

__int64 __fastcall CTTFProps::_GetNameFromTable(CTTFProps *this, unsigned __int16 a2, unsigned __int16 **a3)
{
  _WORD *v5; // rcx
  unsigned int SmartNameString; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( !*((_DWORD *)this + 15) )
    return (unsigned int)-2147467259;
  pv = 0LL;
  if ( a2 )
  {
    switch ( a2 )
    {
      case 4u:
        v5 = (_WORD *)*((_QWORD *)this + 10);
        break;
      case 5u:
        v5 = (_WORD *)*((_QWORD *)this + 17);
        break;
      case 7u:
        v5 = (_WORD *)*((_QWORD *)this + 18);
        break;
      case 8u:
        v5 = (_WORD *)*((_QWORD *)this + 13);
        break;
      case 9u:
        v5 = (_WORD *)*((_QWORD *)this + 12);
        break;
      case 0xAu:
        v5 = (_WORD *)*((_QWORD *)this + 14);
        break;
      case 0xDu:
        v5 = (_WORD *)*((_QWORD *)this + 15);
        break;
      default:
        goto LABEL_15;
    }
  }
  else
  {
    v5 = (_WORD *)*((_QWORD *)this + 11);
  }
  pv = v5;
  if ( v5 && *v5 )
    return (unsigned int)SHSysAllocString(v5, a3);
LABEL_15:
  SmartNameString = CTTFProps::_GetSmartNameString(this, a2, a2, (unsigned __int16 **)&pv);
  if ( !SmartNameString )
  {
    SmartNameString = SHSysAllocString((const unsigned __int16 *)pv, a3);
    CoTaskMemFree(pv);
  }
  return SmartNameString;
}
