/*
 * XREFs of ?UnlockRegion@MemoryMappedStream@Diagnostics@Microsoft@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x1801D4FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::UnlockRegion(
        Microsoft::Diagnostics::MemoryMappedStream *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    450LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
