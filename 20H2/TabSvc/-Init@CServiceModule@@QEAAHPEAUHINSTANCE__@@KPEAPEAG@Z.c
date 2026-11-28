/*
 * XREFs of ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x180017344
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x1800199E0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C168 (--2@YAPEAX_K@Z.c)
 *     wcscmp_0 @ 0x18000D5FA (wcscmp_0.c)
 *     WPP_SF_s @ 0x18001E6C8 (WPP_SF_s.c)
 *     WPP_SF_sS @ 0x18001E7FC (WPP_SF_sS.c)
 */

__int64 __fastcall CServiceModule::Init(CServiceModule *this, HINSTANCE a2, unsigned int a3, unsigned __int16 **a4)
{
  _QWORD *v6; // rcx
  unsigned int v7; // esi
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  __int128 *v15; // rbx
  __int64 v16; // rdi
  int v17; // eax
  int v18; // ecx

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      16LL,
      &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      "PENSERVICE_CServiceModule::Init");
    v6 = WPP_GLOBAL_Control;
  }
  v7 = 1;
  if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
    WPP_SF_sS(
      v6[2],
      17,
      (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::Init",
      (__int64)L"TabletInputService");
  dword_180038D90 = 16;
  hRecipient = 0LL;
  *(_OWORD *)&TokenHandle = 0LL;
  byte_180038DC0 = 0;
  qword_180038DC8 = 0LL;
  qword_180038DD0 = 0LL;
  qword_180038DD8 = 0LL;
  dword_180038D94 = 1;
  qword_180038D98 = 128LL;
  qword_180038DA0 = 0LL;
  dword_180038DA8 = 0;
  *(_OWORD *)&WaitHandle = 0LL;
  xmmword_180038E00 = 0LL;
  qword_180038E18 = 0LL;
  hEvent = 0LL;
  qword_180038E38 = 0LL;
  qword_180038DF8 = 0LL;
  qword_180038DF0 = 0LL;
  xmmword_180038FB0 = 0LL;
  xmmword_180038FC0 = 0LL;
  xmmword_180038FD0 = 0LL;
  v8 = operator new(0x228uLL);
  if ( v8 )
  {
    v8[1] = 0LL;
    v8[68] = L"TabTip";
    *((_DWORD *)v8 + 4) = 1;
    *((_WORD *)v8 + 10) = 0;
    *v8 = &CTabTipProcessInfo::`vftable';
  }
  else
  {
    v8 = 0LL;
  }
  *(_QWORD *)&xmmword_180038FB0 = v8;
  v9 = operator new(0x228uLL);
  if ( v9 )
  {
    v9[1] = 1LL;
    v9[68] = L"OobeTabtip";
    *((_DWORD *)v9 + 4) = 1;
    *((_WORD *)v9 + 10) = 0;
    *v9 = &COobeTabTipProcessInfo::`vftable';
  }
  else
  {
    v9 = 0LL;
  }
  *((_QWORD *)&xmmword_180038FB0 + 1) = v9;
  v10 = operator new(0x228uLL);
  if ( v10 )
  {
    v10[1] = 2LL;
    v10[68] = L"SystemTabtip";
    *((_DWORD *)v10 + 4) = 1;
    *((_WORD *)v10 + 10) = 0;
    *v10 = &CSystemTabTipProcessInfo::`vftable';
  }
  else
  {
    v10 = 0LL;
  }
  *(_QWORD *)&xmmword_180038FC0 = v10;
  v11 = operator new(0x228uLL);
  if ( v11 )
  {
    v11[1] = 3LL;
    v11[68] = L"Ctfmon";
    *((_DWORD *)v11 + 4) = 1;
    *((_WORD *)v11 + 10) = 0;
    *v11 = &CCtfmonProcessInfo::`vftable';
  }
  else
  {
    v11 = 0LL;
  }
  *((_QWORD *)&xmmword_180038FC0 + 1) = v11;
  v12 = operator new(0x228uLL);
  if ( v12 )
  {
    v12[1] = 4LL;
    *((_DWORD *)v12 + 4) = 1;
    v12[68] = L"SystemCtfmon";
    *((_WORD *)v12 + 10) = 0;
    *v12 = &CSystemCtfmonProcessInfo::`vftable';
  }
  else
  {
    v12 = 0LL;
  }
  *(_QWORD *)&xmmword_180038FD0 = v12;
  v13 = operator new(0x228uLL);
  if ( v13 )
  {
    v13[1] = 5LL;
    *((_DWORD *)v13 + 4) = 1;
    v13[68] = L"SystemCtfmon";
    *((_WORD *)v13 + 10) = 0;
    *v13 = &COobeCtfmonProcessInfo::`vftable';
  }
  else
  {
    v13 = 0LL;
  }
  v14 = WPP_GLOBAL_Control;
  v15 = &xmmword_180038FB0;
  *((_QWORD *)&xmmword_180038FD0 + 1) = v13;
  v16 = 6LL;
  do
  {
    if ( !*(_QWORD *)v15 )
    {
      v7 = 0;
      if ( v14 != &WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 4) != 0 )
      {
        WPP_SF_s(v14[2], 18LL, &WPP_e96113d8a93d3268469038cfc2702634_Traceguids, "PENSERVICE_CServiceModule::Init");
        v14 = WPP_GLOBAL_Control;
      }
    }
    v15 = (__int128 *)((char *)v15 + 8);
    --v16;
  }
  while ( v16 );
  InitializeSListHead(&ListHead);
  if ( a3 >= 2 )
  {
    v17 = wcscmp_0(a4[1], L"TriggerStarted");
    v18 = qword_180038DC8;
    if ( !v17 )
      v18 = 1;
    LODWORD(qword_180038DC8) = v18;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      19LL,
      &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      "PENSERVICE_CServiceModule::Init");
  return v7;
}
