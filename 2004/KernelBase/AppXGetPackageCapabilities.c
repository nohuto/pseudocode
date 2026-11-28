/*
 * XREFs of AppXGetPackageCapabilities @ 0x18005C8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x180026734 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     LocalFree @ 0x180027060 (LocalFree.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x180038BE8 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004174C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x18005CADC (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z.c)
 *     ?MergeProxyCapabilityArray@ReservedForLocalUse@@YAJPEAPEAXK0K0KPEAPEAPEAXPEAK1212@Z @ 0x1800F27CC (-MergeProxyCapabilityArray@ReservedForLocalUse@@YAJPEAPEAXK0K0KPEAPEAPEAXPEAK1212@Z.c)
 */

__int64 __fastcall AppXGetPackageCapabilities(unsigned __int16 *a1, BOOL *a2, _QWORD *a3, int *a4)
{
  void *v4; // rsi
  int *v5; // r14
  BOOL *v6; // r13
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // r15d
  void **v11; // rdx
  void *v12; // rdi
  int v13; // r12d
  unsigned int v14; // ebx
  unsigned int v15; // edi
  struct _SID_AND_ATTRIBUTES **v16; // rsi
  int v17; // eax
  void *v18; // rax
  int v20; // ebx
  void *v21; // rsi
  void *v22; // r14
  int v23; // ebx
  void *v24; // r12
  int v25; // r12d
  void *v26; // r13
  void *v27; // rbx
  void **v28; // [rsp+28h] [rbp-89h]
  HLOCAL *p_hMem; // [rsp+30h] [rbp-81h]
  void **v30; // [rsp+38h] [rbp-79h]
  unsigned int v31; // [rsp+40h] [rbp-71h]
  void **v32; // [rsp+68h] [rbp-49h] BYREF
  void **v33; // [rsp+70h] [rbp-41h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-39h] BYREF
  HLOCAL v35; // [rsp+80h] [rbp-31h] BYREF
  HLOCAL v36; // [rsp+88h] [rbp-29h] BYREF
  void **v37; // [rsp+90h] [rbp-21h] BYREF
  void **v38; // [rsp+98h] [rbp-19h] BYREF
  unsigned int v39[2]; // [rsp+A0h] [rbp-11h] BYREF
  unsigned int v40[2]; // [rsp+A8h] [rbp-9h] BYREF
  unsigned int v41[2]; // [rsp+B0h] [rbp-1h] BYREF
  BOOL v42; // [rsp+B8h] [rbp+7h]
  _OWORD v43[4]; // [rsp+C0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v4 = 0LL;
  v5 = a4;
  v6 = a2;
  if ( !a3 || !a1 || !a4 || !a2 )
    return 2147942487LL;
  v43[0] = 0LL;
  v7 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v43);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      260LL,
      (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  else
  {
    v31 = 0;
    v30 = (void **)&v33;
    p_hMem = &hMem;
    v28 = (void **)((char *)&v32 + 4);
    v36 = 0LL;
    v32 = 0LL;
    v35 = 0LL;
    hMem = 0LL;
    v33 = 0LL;
    v9 = QueryApplicationCapabilitiesEx(*((_QWORD *)&v43[0] + 1), &v36, &v32, &v35);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        283LL,
        (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v9);
    }
    else
    {
      v11 = (void **)(unsigned int)v32;
      v42 = HIDWORD(v33) == 2;
      v12 = 0LL;
      *(_QWORD *)&v43[0] = 0LL;
      v13 = (_DWORD)v32 + (_DWORD)v33 + HIDWORD(v32);
      if ( !v13 )
        goto LABEL_12;
      if ( HIDWORD(v33) == 3 )
      {
        LODWORD(p_hMem) = (_DWORD)v33;
        *(_QWORD *)v39 = 0LL;
        v37 = 0LL;
        *(_QWORD *)v40 = 0LL;
        *(_QWORD *)v41 = 0LL;
        LODWORD(v38) = 0;
        v10 = ReservedForLocalUse::MergeProxyCapabilityArray(
                (ReservedForLocalUse *)v36,
                (void **)(unsigned int)v32,
                (unsigned int)v35,
                (void **)HIDWORD(v32),
                (ReservedForLocalUse *)hMem,
                p_hMem,
                (unsigned int)v39,
                &v37,
                v40,
                (void ***)((char *)&v37 + 4),
                v41,
                &v38,
                (unsigned int *)v32);
        if ( v10 < 0 )
        {
          v22 = *(void **)v39;
          v4 = *(void **)v40;
          v27 = *(void **)v41;
        }
        else
        {
          v20 = (int)v37;
          if ( (_DWORD)v37 )
          {
            v21 = *(void **)v39;
            v22 = 0LL;
            if ( v36 != *(HLOCAL *)v39 )
            {
              LocalFree(v36);
              v36 = v21;
            }
            LODWORD(v32) = v20;
            v4 = 0LL;
          }
          else
          {
            v22 = *(void **)v39;
          }
          v23 = HIDWORD(v37);
          if ( HIDWORD(v37) )
          {
            v24 = *(void **)v40;
            if ( v35 != *(HLOCAL *)v40 )
            {
              LocalFree(v35);
              v35 = v24;
            }
            HIDWORD(v32) = v23;
          }
          else
          {
            v4 = *(void **)v40;
          }
          v25 = (int)v38;
          if ( (_DWORD)v38 )
          {
            v26 = *(void **)v41;
            v27 = 0LL;
            if ( hMem != *(HLOCAL *)v41 )
            {
              LocalFree(hMem);
              hMem = v26;
            }
            v6 = a2;
            LODWORD(v33) = v25;
          }
          else
          {
            v25 = (int)v33;
            v27 = *(void **)v41;
          }
          v13 = (_DWORD)v32 + HIDWORD(v32) + v25;
        }
        LocalFree(v27);
        LocalFree(v4);
        LocalFree(v22);
        v11 = (void **)(unsigned int)v32;
        v5 = a4;
      }
      if ( v10 >= 0 )
      {
        v14 = (unsigned int)hMem;
        v15 = (unsigned int)v35;
        v16 = (struct _SID_AND_ATTRIBUTES **)v36;
        Common::GlobalHeap::Free(0LL);
        LODWORD(v30) = (_DWORD)v33;
        LODWORD(v28) = HIDWORD(v32);
        v17 = ReservedForLocalUse::ReallocateCapabilityArray(
                (ReservedForLocalUse *)v43,
                v16,
                (void **)(unsigned int)v32,
                v15,
                v28,
                v14,
                v30,
                v31);
        v11 = (void **)(unsigned int)v32;
        v10 = v17;
        v12 = *(void **)&v43[0];
      }
      ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v36, v11);
      ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v35, (void **)HIDWORD(v32));
      ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)hMem, (void **)(unsigned int)v33);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          370LL,
          (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (const char *)(unsigned int)v10);
      }
      else
      {
LABEL_12:
        v10 = 0;
        *v6 = v42;
        v18 = v12;
        v12 = 0LL;
        *a3 = v18;
        *v5 = v13;
      }
      Common::GlobalHeap::Free(v12);
    }
    LocalFree(hMem);
    LocalFree(v35);
    LocalFree(v36);
    return (unsigned int)v10;
  }
}
