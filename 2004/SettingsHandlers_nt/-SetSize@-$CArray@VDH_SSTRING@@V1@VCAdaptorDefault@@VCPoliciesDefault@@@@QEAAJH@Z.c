/*
 * XREFs of ?SetSize@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180217738
 * Callers:
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x18021672C (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x180216CE0 (-TokenizeString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV-$CArray@VDH_SSTRING@@V1@VCAdaptorDef.c)
 *     ?Append@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJAEBVDH_SSTRING@@@Z @ 0x18021731C (-Append@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJAEBVDH_SSTRING@@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC20 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC94 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     memcpy_0 @ 0x180237158 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::SetSize(__int64 a1, int a2)
{
  __int64 v2; // rbp
  void *v4; // rbx
  int v5; // r14d
  int v6; // edi
  SIZE_T v7; // r15
  HANDLE v8; // rax
  void *v9; // rax
  void *v10; // r12
  int v11; // r15d
  __int64 v12; // r12
  __int64 *v13; // r13
  __int64 v14; // rdi
  HANDLE ProcessHeap; // rax
  void *v16; // rdi
  HANDLE v17; // rax
  void *v18; // rax
  SIZE_T v20; // [rsp+60h] [rbp+8h]

  v2 = a2;
  v4 = 0LL;
  if ( *(_DWORD *)a1 == a2 )
  {
LABEL_25:
    v6 = 0;
    goto LABEL_26;
  }
  v5 = *(_DWORD *)(a1 + 4);
  if ( a2 < v5 )
    v5 = a2;
  if ( a2 <= 0 )
  {
LABEL_13:
    v10 = v4;
    if ( (int)v2 < *(_DWORD *)(a1 + 4) )
    {
      v11 = v2;
      v12 = 8 * v2;
      do
      {
        v13 = (__int64 *)(v12 + *(_QWORD *)(a1 + 8));
        if ( v13 )
        {
          v14 = *v13;
          if ( *v13 )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, (LPVOID)(v14 - 4));
            CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
            *v13 = 0LL;
          }
        }
        ++v11;
        v12 += 8LL;
      }
      while ( v11 < *(_DWORD *)(a1 + 4) );
      v10 = v4;
    }
    v16 = *(void **)(a1 + 8);
    if ( v16 )
    {
      v17 = GetProcessHeap();
      HeapFree(v17, 0, v16);
    }
    v18 = 0LL;
    if ( v4 )
      v18 = v10;
    *(_QWORD *)(a1 + 8) = v18;
    *(_DWORD *)(a1 + 4) = v5;
    *(_DWORD *)a1 = v2;
    goto LABEL_25;
  }
  v6 = 0;
  v7 = 8LL * a2;
  if ( (a2 & 0x1FFFFFFFFFFFFFFFLL) != a2 )
  {
    v6 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v7 = v20;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
    goto LABEL_8;
  v8 = GetProcessHeap();
  v9 = HeapAlloc(v8, 0, v7);
  v4 = v9;
  if ( v9 )
  {
    if ( v5 )
      memcpy_0(v9, *(const void **)(a1 + 8), 8LL * v5);
    goto LABEL_13;
  }
  v6 = -2147024882;
LABEL_8:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_26:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return (unsigned int)v6;
}
