/*
 * XREFs of ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x180015D9C
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x180018010 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000BE8C (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000D0CE (memset_0.c)
 *     wcscmp_0 @ 0x18000D0DA (wcscmp_0.c)
 *     WPP_SF_s @ 0x18001C6E4 (WPP_SF_s.c)
 *     WPP_SF_sS @ 0x18001C808 (WPP_SF_sS.c)
 */

__int64 __fastcall CServiceModule::Init(CServiceModule *this, HINSTANCE a2, unsigned int a3, unsigned __int16 **a4)
{
  CServiceModule *v6; // rcx
  unsigned int v7; // esi
  __int64 *v8; // rdi
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  CServiceModule *v15; // rcx
  __int64 v16; // rbx
  int v17; // eax
  int v18; // ecx

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      16LL,
      &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      "PENSERVICE_CServiceModule::Init");
    v6 = WPP_GLOBAL_Control;
  }
  v7 = 1;
  if ( v6 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
    WPP_SF_sS(
      *((_QWORD *)v6 + 2),
      17,
      (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::Init",
      (__int64)L"TabletInputService");
  dword_180036D00 = 16;
  hRecipient = 0LL;
  *(_OWORD *)&TokenHandle = 0LL;
  v8 = &qword_180036F20;
  byte_180036D30 = 0;
  qword_180036D38 = 0LL;
  qword_180036D40 = 0LL;
  qword_180036D48 = 0LL;
  dword_180036D04 = 1;
  qword_180036D08 = 128LL;
  qword_180036D10 = 0LL;
  dword_180036D18 = 0;
  *(_OWORD *)&WaitHandle = 0LL;
  xmmword_180036D70 = 0LL;
  qword_180036D88 = 0LL;
  hEvent = 0LL;
  qword_180036DA8 = 0LL;
  qword_180036D68 = 0LL;
  qword_180036D60 = 0LL;
  memset_0(&qword_180036F20, 0, 0x30uLL);
  v9 = operator new(0x228uLL);
  if ( v9 )
  {
    v9[1] = 0LL;
    v9[68] = L"TabTip";
    *((_DWORD *)v9 + 4) = 1;
    *((_WORD *)v9 + 10) = 0;
    *v9 = &CTabTipProcessInfo::`vftable';
  }
  else
  {
    v9 = 0LL;
  }
  qword_180036F20 = (__int64)v9;
  v10 = operator new(0x228uLL);
  if ( v10 )
  {
    v10[1] = 1LL;
    v10[68] = L"OobeTabtip";
    *((_DWORD *)v10 + 4) = 1;
    *((_WORD *)v10 + 10) = 0;
    *v10 = &COobeTabTipProcessInfo::`vftable';
  }
  else
  {
    v10 = 0LL;
  }
  qword_180036F28 = (__int64)v10;
  v11 = operator new(0x228uLL);
  if ( v11 )
  {
    v11[1] = 2LL;
    v11[68] = L"SystemTabtip";
    *((_DWORD *)v11 + 4) = 1;
    *((_WORD *)v11 + 10) = 0;
    *v11 = &CSystemTabTipProcessInfo::`vftable';
  }
  else
  {
    v11 = 0LL;
  }
  qword_180036F30 = (__int64)v11;
  v12 = operator new(0x228uLL);
  if ( v12 )
  {
    v12[1] = 3LL;
    v12[68] = L"Ctfmon";
    *((_DWORD *)v12 + 4) = 1;
    *((_WORD *)v12 + 10) = 0;
    *v12 = &CCtfmonProcessInfo::`vftable';
  }
  else
  {
    v12 = 0LL;
  }
  qword_180036F38 = (__int64)v12;
  v13 = operator new(0x228uLL);
  if ( v13 )
  {
    v13[68] = L"SystemCtfmon";
    v13[1] = 4LL;
    *((_DWORD *)v13 + 4) = 1;
    *((_WORD *)v13 + 10) = 0;
    *v13 = &CSystemCtfmonProcessInfo::`vftable';
  }
  else
  {
    v13 = 0LL;
  }
  qword_180036F40 = (__int64)v13;
  v14 = operator new(0x228uLL);
  if ( v14 )
  {
    v14[1] = 5LL;
    v14[68] = L"SystemCtfmon";
    *((_DWORD *)v14 + 4) = 1;
    *((_WORD *)v14 + 10) = 0;
    *v14 = &COobeCtfmonProcessInfo::`vftable';
  }
  else
  {
    v14 = 0LL;
  }
  v15 = WPP_GLOBAL_Control;
  qword_180036F48 = (__int64)v14;
  v16 = 6LL;
  do
  {
    if ( !*v8 )
    {
      v7 = 0;
      if ( v15 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 4) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)v15 + 2),
          18LL,
          &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
          "PENSERVICE_CServiceModule::Init");
        v15 = WPP_GLOBAL_Control;
      }
    }
    ++v8;
    --v16;
  }
  while ( v16 );
  InitializeSListHead(&ListHead);
  if ( a3 >= 2 )
  {
    v17 = wcscmp_0(a4[1], L"TriggerStarted");
    v18 = qword_180036D38;
    if ( !v17 )
      v18 = 1;
    LODWORD(qword_180036D38) = v18;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      19LL,
      &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      "PENSERVICE_CServiceModule::Init");
  return v7;
}
