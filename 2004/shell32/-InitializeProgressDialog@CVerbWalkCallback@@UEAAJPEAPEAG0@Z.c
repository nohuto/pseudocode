/*
 * XREFs of ?InitializeProgressDialog@CVerbWalkCallback@@UEAAJPEAPEAG0@Z @ 0x18025DE60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

HRESULT __fastcall CVerbWalkCallback::InitializeProgressDialog(
        CVerbWalkCallback *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  WCHAR Buffer[128]; // [rsp+20h] [rbp-118h] BYREF

  *a3 = 0LL;
  LoadStringW(g_hinst, 0x107Fu, Buffer, 128);
  return SHStrDupW(Buffer, a2);
}
