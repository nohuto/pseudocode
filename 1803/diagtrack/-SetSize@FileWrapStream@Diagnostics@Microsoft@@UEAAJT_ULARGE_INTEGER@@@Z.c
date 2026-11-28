/*
 * XREFs of ?SetSize@FileWrapStream@Diagnostics@Microsoft@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x1800C71B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::SetSize(HANDLE *this, union _ULARGE_INTEGER a2)
{
  const char *v4; // r9
  unsigned int v5; // edi
  __int64 v6; // rdx
  signed int LastError; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LARGE_INTEGER NewFilePointer; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  if ( !SetFilePointerEx(
          this[2],
          `Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement,
          &NewFilePointer,
          1u) )
  {
    v6 = 303LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
             v4);
  }
  if ( !SetFilePointerEx(this[2], (LARGE_INTEGER)a2.QuadPart, 0LL, 0) )
  {
    v6 = 311LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
             v4);
  }
  if ( !SetEndOfFile(this[2]) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
    else
      v5 = LastError;
  }
  SetFilePointerEx(this[2], NewFilePointer, 0LL, 0);
  return v5;
}
