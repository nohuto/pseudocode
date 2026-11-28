/*
 * XREFs of ?ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18005EFB8
 * Callers:
 *     ?AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@VTriggerCategory@23@@Z @ 0x18005E460 (-AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@DU-$char_traits@D@st.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x18003D434 (--1DeflateStream@@QEAA@XZ.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x18005E254 (--0DeflateStream@@QEAA@XZ.c)
 *     ?AddData@DeflateStream@@QEAAXPEBE_K@Z @ 0x18005E36C (-AddData@DeflateStream@@QEAAXPEBE_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::AsimovEventBuffer::ShouldUseStreamingCompression(
        Microsoft::Diagnostics::AsimovEventBuffer *this,
        __int64 a2)
{
  DeflateStream **v3; // rsi
  const unsigned __int8 *v5; // rdi
  DeflateStream *v6; // rax
  DeflateStream *v7; // rbx
  DeflateStream *v8; // r14
  const unsigned __int8 *v9; // rdx
  DeflateStream *v10; // [rsp+50h] [rbp+8h] BYREF

  v3 = (DeflateStream **)((char *)this + 120);
  if ( *((_QWORD *)this + 15) )
    return 1;
  v5 = (const unsigned __int8 *)this + 88;
  if ( (unsigned __int64)(*((_QWORD *)this + 13) + a2) > 0x40000 )
  {
    v10 = (DeflateStream *)operator new(0x78uLL);
    v6 = DeflateStream::DeflateStream(v10);
    v7 = v6;
    if ( v3 != &v10 )
    {
      v7 = 0LL;
      v8 = *v3;
      *v3 = v6;
      if ( !v8 )
      {
LABEL_9:
        v9 = v5;
        if ( *((_QWORD *)v5 + 3) >= 0x10uLL )
          v9 = *(const unsigned __int8 **)v5;
        DeflateStream::AddData(*v3, v9, *((_QWORD *)this + 13));
        *((_QWORD *)v5 + 2) = 0LL;
        if ( *((_QWORD *)v5 + 3) >= 0x10uLL )
          v5 = *(const unsigned __int8 **)v5;
        *v5 = 0;
        return 1;
      }
      DeflateStream::~DeflateStream(v8);
      operator delete(v8);
      v6 = 0LL;
    }
    if ( v6 )
    {
      DeflateStream::~DeflateStream(v7);
      operator delete(v7);
    }
    goto LABEL_9;
  }
  return 0;
}
