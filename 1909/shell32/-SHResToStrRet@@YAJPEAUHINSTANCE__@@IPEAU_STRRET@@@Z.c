/*
 * XREFs of ?SHResToStrRet@@YAJPEAUHINSTANCE__@@IPEAU_STRRET@@@Z @ 0x1800FACE4
 * Callers:
 *     ?SHGetDetailsOfInfo@@YAJPEAUHINSTANCE__@@PEBUCOLUMN_INFO@@IIPEAU_SHELLDETAILS@@@Z @ 0x1800FAC4C (-SHGetDetailsOfInfo@@YAJPEAUHINSTANCE__@@PEBUCOLUMN_INFO@@IIPEAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

HRESULT __fastcall SHResToStrRet(HINSTANCE a1, UINT a2, struct _STRRET *a3)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  a3->uType = 0;
  LoadStringW(a1, a2, Buffer, 260);
  return SHStrDupW(Buffer, &a3->pOleStr);
}
