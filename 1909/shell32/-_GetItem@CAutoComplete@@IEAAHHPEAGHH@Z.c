/*
 * XREFs of ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x1800D3C64
 * Callers:
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x1800D3244 (-_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1800D3AF4 (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800D4018 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?GetDropDownStatus@CAutoComplete@@UEAAJPEAKPEAPEAG@Z @ 0x180379A80 (-GetDropDownStatus@CAutoComplete@@UEAAJPEAKPEAPEAG@Z.c)
 *     ?get_accName@CAutoComplete@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x18037AEC0 (-get_accName@CAutoComplete@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoComplete::_GetItem(CAutoComplete *this, INT_PTR a2, unsigned __int16 *a3, int a4, int a5)
{
  __int64 v6; // rsi
  struct _DPA *v8; // rcx
  char **Ptr; // rax
  WCHAR *v11; // r8
  WCHAR Buffer[264]; // [rsp+20h] [rbp-248h] BYREF

  v6 = a4;
  if ( (*((_BYTE *)this + 1252) & 0x20) != 0 && (_DWORD)a2 == *((_DWORD *)this + 311) - *((_DWORD *)this + 310) )
  {
    v11 = L"? %s";
    if ( a5 )
    {
      LoadStringW(g_hinst, 0x3341u, Buffer, 260);
      v11 = Buffer;
    }
    StringCchPrintfW(a3, v6, v11, *((_QWORD *)this + 144));
    return 1LL;
  }
  v8 = (struct _DPA *)*((_QWORD *)this + 152);
  if ( v8 || (v8 = (struct _DPA *)*((_QWORD *)this + 151)) != 0LL )
  {
    a2 = (int)a2;
LABEL_6:
    Ptr = (char **)g_pfn_DPA_GetPtr(v8, a2);
    if ( Ptr )
    {
      StringCchCopyW((char *)a3, v6, Ptr[2]);
      return 1LL;
    }
    goto LABEL_10;
  }
  v8 = (struct _DPA *)*((_QWORD *)this + 153);
  if ( v8 )
  {
    a2 = (int)a2 + *((_DWORD *)this + 310);
    goto LABEL_6;
  }
LABEL_10:
  if ( (int)v6 >= 1 )
    *a3 = 0;
  return 1LL;
}
