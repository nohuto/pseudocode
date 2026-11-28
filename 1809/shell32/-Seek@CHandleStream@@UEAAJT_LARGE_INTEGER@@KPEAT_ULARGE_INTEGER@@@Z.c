/*
 * XREFs of ?Seek@CHandleStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x180423350
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

int __fastcall CHandleStream::Seek(HANDLE *this, LARGE_INTEGER a2, DWORD a3, union _ULARGE_INTEGER *a4)
{
  int result; // eax
  LARGE_INTEGER NewFilePointer; // [rsp+20h] [rbp-18h] BYREF

  if ( a4 )
    a4->QuadPart = 0LL;
  if ( SetFilePointerEx(this[2], a2, &NewFilePointer, a3) )
  {
    result = 0;
  }
  else
  {
    result = ResultFromKnownLastError();
    if ( result < 0 )
      return result;
  }
  if ( a4 )
    *a4 = (union _ULARGE_INTEGER)NewFilePointer.QuadPart;
  return result;
}
