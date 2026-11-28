/*
 * XREFs of ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x18014CE64
 * Callers:
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x18014EF10 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18000BE34 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004612C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _Init_thread_footer @ 0x1800B8374 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B83E4 (_Init_thread_header.c)
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ @ 0x18014C08C (--$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ.c)
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x18014DA7C (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 */

__int64 __fastcall AutoPlayTile::CreateAndInitInProgress(
        const struct CDUIResourceManager *a1,
        struct CAutoPlayHandlerChooser *a2,
        struct DirectUI::Element *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        unsigned int a8,
        struct DirectUI::Element **a9)
{
  struct DirectUI::Element **v9; // r14
  AutoPlayTile *v13; // rax
  __int64 v14; // rdx
  void *v15; // rcx
  AutoPlayTile *v16; // rdi
  int inited; // ebx
  void **v18; // rax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  void *v21; // rcx
  unsigned __int64 v22; // r9
  const unsigned __int16 *v23; // rsi
  const unsigned __int16 *v24; // rdx
  const unsigned __int16 *v25; // r8
  int v26; // eax
  unsigned __int16 v27; // ax
  DirectUI::Element *Descendent; // rax
  int v29; // eax
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // rax
  int v32; // eax
  unsigned int *v34; // [rsp+20h] [rbp-58h]
  unsigned int *v35; // [rsp+20h] [rbp-58h]
  struct DirectUI::Element *v36; // [rsp+80h] [rbp+8h] BYREF

  v36 = a1;
  v9 = a9;
  *a9 = 0LL;
  v13 = DirectUI::HNewAndZero<AutoPlayTile>();
  v16 = v13;
  if ( v13 )
  {
    v18 = (void **)((char *)v13 + 416);
    v19 = -1LL;
    do
      ++v19;
    while ( a4[v19] );
    inited = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, a4, v19, (__int64)v34, v18);
    if ( inited < 0 )
      goto LABEL_27;
    v22 = -1LL;
    do
      ++v22;
    while ( a5[v22] );
    inited = _AllocStringWorker<CTCoAllocPolicy>(v21, v20, a5, v22, (__int64)v35, (void **)v16 + 53);
    if ( inited < 0 )
      goto LABEL_27;
    *((_QWORD *)v16 + 51) = a2;
    _InterlockedAdd((volatile signed __int32 *)a2 + 42, 1u);
    inited = DirectUI::TouchButton::Initialize(v16, 0xBu, a3, 0LL);
    if ( inited < 0 )
      goto LABEL_27;
    inited = CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)&g_AutoPlayDUILifetimeManager,
               L"AutoPlayTile",
               v16,
               a3,
               0LL,
               &v36);
    if ( inited < 0 )
      goto LABEL_27;
    v23 = a6;
    v24 = a7;
    v25 = a6;
    *((_DWORD *)v16 + 108) = a8;
    inited = AutoPlayTile::InitUI(v16, v24, v25, 0LL);
    if ( inited < 0 )
      goto LABEL_27;
    DirectUI::Element::SetAccName(v16, v23);
    inited = v26;
    if ( v26 < 0 )
      goto LABEL_27;
    inited = DirectUI::Element::SetID(v16, v23);
    if ( inited < 0 )
      goto LABEL_27;
    v27 = StrToID(L"eProvider");
    Descendent = DirectUI::Element::FindDescendent(v36, v27);
    if ( Descendent )
    {
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      inited = v29;
    }
    else
    {
      inited = -2147418113;
    }
    if ( inited < 0 )
      goto LABEL_27;
    v30 = StrToID(L"eProgress");
    v31 = DirectUI::Element::FindDescendent(v36, v30);
    if ( v31 )
    {
      DirectUI::Element::SetLayoutPos(v31, 1);
      inited = v32;
    }
    else
    {
      inited = -2147418113;
    }
    if ( inited < 0 )
      goto LABEL_27;
    if ( dword_1805A0D28 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_1805A0D28);
      if ( dword_1805A0D28 == -1 )
      {
        dword_18059F888 = 12;
        xmmword_18059F878 = DEVPKEY_DeviceSetup_DCA_State;
        dword_18059F88C = 1;
        qword_18059F890 = 0LL;
        Init_thread_footer(&dword_1805A0D28);
      }
    }
    inited = DevCreateObjectQuery(
               2LL,
               1LL,
               1LL,
               &xmmword_18059F878,
               0,
               0LL,
               AutoPlayTile::DownloadStateChange,
               v16,
               (char *)v16 + 400);
    if ( inited < 0 )
    {
LABEL_27:
      DirectUI::Element::Destroy(v16, 1);
    }
    else
    {
      *((_DWORD *)v16 + 98) = 1;
      *((_DWORD *)v16 + 109) = 0;
      *v9 = v16;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
