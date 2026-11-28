/*
 * XREFs of ?GetSubjectName@CTrustedCertificate@@UEAAJPEAPEAG@Z @ 0x180237330
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B7F3C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 */

__int64 __fastcall CTrustedCertificate::GetSubjectName(CTrustedCertificate *this, unsigned __int16 **a2)
{
  unsigned __int64 v4; // rcx
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // r8
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-28h]

  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x17u, &WPP_faf0a123c5463b8c7e689a569aa55854_Traceguids);
  }
  *a2 = 0LL;
  v5 = 0;
  v6 = (const unsigned __int16 *)*((_QWORD *)this + 9);
  if ( v6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v6[v8] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v4, (__int64)a2, v6, v8, v11, a2);
    v5 = v9;
    if ( v9 < 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        return v5;
      if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
        goto LABEL_18;
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x19u, &WPP_faf0a123c5463b8c7e689a569aa55854_Traceguids, v9);
    }
    goto LABEL_17;
  }
  v7 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return v5;
  if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 4u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x18u, &WPP_faf0a123c5463b8c7e689a569aa55854_Traceguids);
LABEL_17:
    v7 = WPP_GLOBAL_Control;
  }
LABEL_18:
  if ( (_UNKNOWN *)v7 != &WPP_GLOBAL_Control && *(_BYTE *)(v7 + 25) >= 5u && (*(_DWORD *)(v7 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v7 + 16), 0x1Au, &WPP_faf0a123c5463b8c7e689a569aa55854_Traceguids);
  return v5;
}
