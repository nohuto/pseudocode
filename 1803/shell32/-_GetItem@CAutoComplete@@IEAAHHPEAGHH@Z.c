/*
 * XREFs of ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x1800CE2A0
 * Callers:
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x1800CCCD0 (-_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1800CCE9C (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800CE980 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?GetDropDownStatus@CAutoComplete@@UEAAJPEAKPEAPEAG@Z @ 0x1803122B0 (-GetDropDownStatus@CAutoComplete@@UEAAJPEAKPEAPEAG@Z.c)
 *     ?get_accName@CAutoComplete@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180313400 (-get_accName@CAutoComplete@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoComplete::_GetItem(CAutoComplete *this, INT_PTR a2, unsigned __int16 *a3, int a4, int a5)
{
  __int64 v6; // rbp
  struct _DPA *v8; // rcx
  _QWORD *Ptr; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned __int16 v12; // ax
  unsigned __int16 *v13; // rax
  WCHAR *v15; // r8
  WCHAR Buffer[264]; // [rsp+20h] [rbp-248h] BYREF

  v6 = a4;
  if ( (*((_BYTE *)this + 1244) & 0x20) != 0 && (_DWORD)a2 == *((_DWORD *)this + 309) - *((_DWORD *)this + 308) )
  {
    v15 = L"? %s";
    if ( a5 )
    {
      LoadStringW(g_hinst, 0x3341u, Buffer, 260);
      v15 = Buffer;
    }
    StringCchPrintfW(a3, v6, v15, *((_QWORD *)this + 143));
    return 1LL;
  }
  v8 = (struct _DPA *)*((_QWORD *)this + 151);
  if ( v8 || (v8 = (struct _DPA *)*((_QWORD *)this + 150)) != 0LL )
  {
    a2 = (int)a2;
  }
  else
  {
    v8 = (struct _DPA *)*((_QWORD *)this + 152);
    if ( !v8 )
      goto LABEL_23;
    a2 = (int)a2 + *((_DWORD *)this + 308);
  }
  Ptr = g_pfn_DPA_GetPtr(v8, a2);
  if ( !Ptr )
  {
LABEL_23:
    if ( (int)v6 < 1 )
      return 1LL;
    goto LABEL_24;
  }
  v10 = v6;
  if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
  {
    if ( !(_DWORD)v6 )
      return 1LL;
LABEL_24:
    *a3 = 0;
    return 1LL;
  }
  v11 = Ptr[2] - (_QWORD)a3;
  do
  {
    if ( !(2147483646 - v6 + v10) )
      break;
    v12 = *(unsigned __int16 *)((char *)a3 + v11);
    if ( !v12 )
      break;
    *a3++ = v12;
    --v10;
  }
  while ( v10 );
  v13 = a3 - 1;
  if ( v10 )
    v13 = a3;
  *v13 = 0;
  return 1LL;
}
