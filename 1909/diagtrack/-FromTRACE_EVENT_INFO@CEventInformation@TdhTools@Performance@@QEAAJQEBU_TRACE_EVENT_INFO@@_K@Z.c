/*
 * XREFs of ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z @ 0x180289184
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180289450 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DF4C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18003B4B8 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     _lambda_21f741ac739c76ea3232eb5b95844ce4_::operator() @ 0x18028915C (_lambda_21f741ac739c76ea3232eb5b95844ce4_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(
        Performance::TdhTools::CEventInformation *this,
        const struct _TRACE_EVENT_INFO *const a2,
        unsigned __int64 a3)
{
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // r9
  const struct _TRACE_EVENT_INFO *i; // r9
  ULONG PropertyCount; // eax
  ULONG v12; // esi
  size_t v13; // rax
  Performance::TdhTools::CEventInformation::CPropertyInformation *v14; // rax
  __int64 v15; // rdx
  void *(*v16)(void *); // r9
  Performance::TdhTools::CEventInformation::CPropertyInformation *v17; // rdi
  ULONG v18; // esi
  __int64 v19; // rax
  __int64 v20; // r9
  __int64 v21; // r10
  __int64 v22; // r11
  int v23; // r14d
  __int64 v24; // rax
  unsigned int v25; // eax
  unsigned __int16 *v26; // r8
  unsigned __int64 v27; // rdx
  unsigned __int16 v28; // ax
  _QWORD *v29[3]; // [rsp+28h] [rbp-18h] BYREF
  const struct _TRACE_EVENT_INFO *v30; // [rsp+78h] [rbp+38h] BYREF
  unsigned __int64 v31; // [rsp+80h] [rbp+40h] BYREF

  v31 = a3;
  v30 = a2;
  if ( *((_QWORD *)this + 7) )
    return 2147549183LL;
  if ( a3 < 0x70 || a3 < 24 * (unsigned __int64)a2->PropertyCount + 112 )
    return 2147942487LL;
  v29[0] = &v31;
  v29[1] = &v30;
  *(_QWORD *)this = lambda_21f741ac739c76ea3232eb5b95844ce4_::operator()(v29, a2->ProviderNameOffset);
  *((_QWORD *)this + 1) = lambda_21f741ac739c76ea3232eb5b95844ce4_::operator()(v29, *(_DWORD *)(v5 + 92));
  *((_QWORD *)this + 2) = lambda_21f741ac739c76ea3232eb5b95844ce4_::operator()(v29, *(_DWORD *)(v6 + 68));
  *((_QWORD *)this + 3) = lambda_21f741ac739c76ea3232eb5b95844ce4_::operator()(v29, *(_DWORD *)(v7 + 72));
  *((_QWORD *)this + 4) = lambda_21f741ac739c76ea3232eb5b95844ce4_::operator()(v29, *(_DWORD *)(v8 + 56));
  *((_QWORD *)this + 5) = lambda_21f741ac739c76ea3232eb5b95844ce4_::operator()(v29, *(_DWORD *)(v9 + 60));
  PropertyCount = i->PropertyCount;
  if ( PropertyCount )
  {
    *((_DWORD *)this + 12) = PropertyCount;
    *((_DWORD *)this + 13) = i->TopLevelPropertyCount;
    v12 = i->PropertyCount;
    v13 = (unsigned __int64)v12 << 6;
    if ( !is_mul_ok(v12, 0x40uLL) )
      v13 = -1LL;
    v14 = (Performance::TdhTools::CEventInformation::CPropertyInformation *)operator new[](
                                                                              v13,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
    v17 = v14;
    if ( v14 )
      `vector constructor iterator'(v14, v15, v12, v16);
    else
      v17 = 0LL;
    *((_QWORD *)this + 7) = v17;
    if ( !v17 )
      return 2147942414LL;
    v18 = 0;
    for ( i = v30; v18 < v30->PropertyCount; i = v30 )
    {
      v19 = lambda_21f741ac739c76ea3232eb5b95844ce4_::operator()(v29, i->EventPropertyInfoArray[v18].NameOffset);
      *(_QWORD *)(v21 + v22) = v19;
      v23 = *(_DWORD *)(v20 + 24LL * v18 + 112);
      *(_DWORD *)(v21 + v22 + 8) = v23;
      *(_DWORD *)(v21 + v22 + 16) = *(unsigned __int16 *)(v20 + 24LL * v18 + 120);
      *(_DWORD *)(v21 + v22 + 20) = *(unsigned __int16 *)(v20 + 24LL * v18 + 122);
      *(_WORD *)(v21 + v22 + 32) = *(_WORD *)(v20 + 24LL * v18 + 120);
      *(_WORD *)(v21 + v22 + 34) = *(_WORD *)(v20 + 24LL * v18 + 122);
      if ( (*(_BYTE *)(v20 + 24LL * v18 + 112) & 1) == 0 )
      {
        v24 = lambda_21f741ac739c76ea3232eb5b95844ce4_::operator()(v29, *(_DWORD *)(v20 + 24LL * v18 + 124));
        *(_QWORD *)(v21 + v22 + 24) = v24;
      }
      if ( (v23 & 0x80u) != 0 )
      {
        *(_DWORD *)(v21 + v22 + 40) = *(unsigned __int16 *)(v20 + 24LL * v18 + 122);
        v25 = *(_DWORD *)(v20 + 24LL * v18 + 124);
        if ( v25 )
        {
          v26 = (unsigned __int16 *)((char *)v30 + v25);
          v27 = v31 - v25;
          if ( v27 < 2 || (*(_WORD *)(v21 + v22 + 44) = *v26, ++v26, v27 -= 2LL, v27 < 2) )
          {
            v28 = *(_WORD *)(v21 + v22 + 46);
          }
          else
          {
            v28 = *v26;
            *(_WORD *)(v21 + v22 + 46) = *v26++;
            v27 -= 2LL;
          }
          if ( v28 )
          {
            if ( v27 < v28 )
              *(_WORD *)(v21 + v22 + 46) = 0;
            else
              *(_QWORD *)(v21 + v22 + 48) = v26;
          }
        }
      }
      *(_WORD *)(v21 + v22 + 56) = *(_WORD *)(v20 + 24LL * v18 + 128);
      *(_WORD *)(v21 + v22 + 58) = *(_WORD *)(v20 + 24LL * v18 + 130);
      *(_DWORD *)(v21 + v22 + 60) = *(_DWORD *)(v20 + 24LL * v18++ + 132) & 0xFFFFFFF;
    }
  }
  *((_DWORD *)this + 16) = i->DecodingSource;
  *((_DWORD *)this + 17) = i->Flags;
  return 0LL;
}
