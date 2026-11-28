/*
 * XREFs of ??0DeflateStream@@QEAA@XZ @ 0x18005E254
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVAsimovConstantEventBuffer@23@XZ @ 0x18005E624 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVAsimovConstantEventBuffer@23@XZ.c)
 *     ?ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18005EFB8 (-ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     deflateInit2_ @ 0x18018889C (deflateInit2_.c)
 */

// Hidden C++ exception states: #wind=1
DeflateStream *__fastcall DeflateStream::DeflateStream(DeflateStream *this)
{
  _OWORD v3[5]; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int64 v4; // [rsp+98h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  memset_0(v3, 0, 0x58uLL);
  *(_OWORD *)this = v3[0];
  *((_OWORD *)this + 1) = v3[1];
  *((_OWORD *)this + 2) = v3[2];
  *((_OWORD *)this + 3) = v3[3];
  *((_OWORD *)this + 4) = v3[4];
  *((_OWORD *)this + 5) = v4;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_BYTE *)this + 112) = 0;
  if ( (unsigned int)deflateInit2_(this, 0xFFFFFFFFLL) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      29LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\DeflateStream.h",
      (const char *)0x80004005LL);
  return this;
}
