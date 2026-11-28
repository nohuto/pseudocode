/*
 * XREFs of AppXGetPackageCapabilities @ 0x180009FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x18000A1AC (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     LocalFree @ 0x180039530 (LocalFree.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x18003999C (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18003EF9C (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?MergeProxyCapabilityArray@ReservedForLocalUse@@YAJPEAPEAXK0K0KPEAPEAPEAXPEAK1212@Z @ 0x180114F4C (-MergeProxyCapabilityArray@ReservedForLocalUse@@YAJPEAPEAXK0K0KPEAPEAPEAXPEAK1212@Z.c)
 */

__int64 __fastcall AppXGetPackageCapabilities(unsigned __int16 *a1, BOOL *a2, _QWORD *a3, int *a4)
{
  void *v4; // rsi
  int *v5; // r14
  BOOL *v6; // r13
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // r8d
  int v11; // r15d
  int v12; // r9d
  void **v13; // rdx
  void *v14; // rdi
  int v15; // r12d
  unsigned int v16; // ebx
  unsigned int v17; // edi
  struct _SID_AND_ATTRIBUTES **v18; // rsi
  int v19; // eax
  unsigned int v20; // r8d
  int v21; // r9d
  unsigned int v22; // r8d
  int v23; // r9d
  void *v24; // rax
  int v26; // ebx
  void *v27; // rsi
  void *v28; // r14
  int v29; // ebx
  void *v30; // r12
  int v31; // r12d
  void *v32; // r13
  void *v33; // rbx
  void **v34; // [rsp+28h] [rbp-89h]
  void **v35; // [rsp+30h] [rbp-81h]
  void **v36; // [rsp+38h] [rbp-79h]
  unsigned int v37; // [rsp+40h] [rbp-71h]
  void **v38; // [rsp+68h] [rbp-49h] BYREF
  void **v39; // [rsp+70h] [rbp-41h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-39h] BYREF
  HLOCAL v41; // [rsp+80h] [rbp-31h] BYREF
  HLOCAL v42; // [rsp+88h] [rbp-29h] BYREF
  void **v43; // [rsp+90h] [rbp-21h] BYREF
  void **v44; // [rsp+98h] [rbp-19h] BYREF
  unsigned int v45[2]; // [rsp+A0h] [rbp-11h] BYREF
  unsigned int v46[2]; // [rsp+A8h] [rbp-9h] BYREF
  unsigned int v47[2]; // [rsp+B0h] [rbp-1h] BYREF
  BOOL v48; // [rsp+B8h] [rbp+7h]
  _OWORD v49[4]; // [rsp+C0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v4 = 0LL;
  v5 = a4;
  v6 = a2;
  if ( !a3 || !a1 || !a4 || !a2 )
    return 2147942487LL;
  v49[0] = 0LL;
  v7 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v49);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x104,
      (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  else
  {
    v37 = 0;
    v42 = 0LL;
    v38 = 0LL;
    v41 = 0LL;
    hMem = 0LL;
    v39 = 0LL;
    v9 = QueryApplicationCapabilitiesEx(*((_QWORD *)&v49[0] + 1), &v42, &v38, &v41, (char *)&v38 + 4, &hMem, &v39);
    v11 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11B,
        (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v9);
    }
    else
    {
      v12 = HIDWORD(v38);
      v13 = (void **)(unsigned int)v38;
      v48 = HIDWORD(v39) == 2;
      v14 = 0LL;
      *(_QWORD *)&v49[0] = 0LL;
      v15 = (_DWORD)v38 + (_DWORD)v39 + HIDWORD(v38);
      if ( !v15 )
        goto LABEL_12;
      if ( HIDWORD(v39) == 3 )
      {
        LODWORD(v35) = (_DWORD)v39;
        *(_QWORD *)v45 = 0LL;
        v43 = 0LL;
        *(_QWORD *)v46 = 0LL;
        *(_QWORD *)v47 = 0LL;
        LODWORD(v44) = 0;
        v11 = ReservedForLocalUse::MergeProxyCapabilityArray(
                (ReservedForLocalUse *)v42,
                (void **)(unsigned int)v38,
                (unsigned int)v41,
                (void **)HIDWORD(v38),
                (ReservedForLocalUse *)hMem,
                v35,
                (unsigned int)v45,
                &v43,
                v46,
                (void ***)((char *)&v43 + 4),
                v47,
                &v44,
                (unsigned int *)v38);
        if ( v11 < 0 )
        {
          v28 = *(void **)v45;
          v4 = *(void **)v46;
          v33 = *(void **)v47;
        }
        else
        {
          v26 = (int)v43;
          if ( (_DWORD)v43 )
          {
            v27 = *(void **)v45;
            v28 = 0LL;
            if ( v42 != *(HLOCAL *)v45 )
            {
              LocalFree(v42);
              v42 = v27;
            }
            LODWORD(v38) = v26;
            v4 = 0LL;
          }
          else
          {
            v28 = *(void **)v45;
          }
          v29 = HIDWORD(v43);
          if ( HIDWORD(v43) )
          {
            v30 = *(void **)v46;
            if ( v41 != *(HLOCAL *)v46 )
            {
              LocalFree(v41);
              v41 = v30;
            }
            HIDWORD(v38) = v29;
          }
          else
          {
            v4 = *(void **)v46;
          }
          v31 = (int)v44;
          if ( (_DWORD)v44 )
          {
            v32 = *(void **)v47;
            v33 = 0LL;
            if ( hMem != *(HLOCAL *)v47 )
            {
              LocalFree(hMem);
              hMem = v32;
            }
            v6 = a2;
            LODWORD(v39) = v31;
          }
          else
          {
            v31 = (int)v39;
            v33 = *(void **)v47;
          }
          v15 = (_DWORD)v38 + HIDWORD(v38) + v31;
        }
        LocalFree(v33);
        LocalFree(v4);
        LocalFree(v28);
        v13 = (void **)(unsigned int)v38;
        v5 = a4;
      }
      if ( v11 >= 0 )
      {
        v16 = (unsigned int)hMem;
        v17 = (unsigned int)v41;
        v18 = (struct _SID_AND_ATTRIBUTES **)v42;
        Common::GlobalHeap::Free(0LL);
        LODWORD(v36) = (_DWORD)v39;
        LODWORD(v34) = HIDWORD(v38);
        v19 = ReservedForLocalUse::ReallocateCapabilityArray(
                (ReservedForLocalUse *)v49,
                v18,
                (void **)(unsigned int)v38,
                v17,
                v34,
                v16,
                v36,
                v37);
        v13 = (void **)(unsigned int)v38;
        v11 = v19;
        v14 = *(void **)&v49[0];
      }
      ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v42, v13, v10, v12);
      ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v41, (void **)HIDWORD(v38), v20, v21);
      ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)hMem, (void **)(unsigned int)v39, v22, v23);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x172,
          (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (const char *)(unsigned int)v11);
      }
      else
      {
LABEL_12:
        v11 = 0;
        *v6 = v48;
        v24 = v14;
        v14 = 0LL;
        *a3 = v24;
        *v5 = v15;
      }
      Common::GlobalHeap::Free(v14);
    }
    LocalFree(hMem);
    LocalFree(v41);
    LocalFree(v42);
    return (unsigned int)v11;
  }
}
