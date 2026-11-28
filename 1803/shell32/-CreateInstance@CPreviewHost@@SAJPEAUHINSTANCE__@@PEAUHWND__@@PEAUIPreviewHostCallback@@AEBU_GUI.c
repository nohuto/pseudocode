/*
 * XREFs of ?CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x18001FA9C
 * Callers:
 *     ?CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x18000D870 (-CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     ?Release@CPreviewHost@@UEAAKXZ @ 0x18001FC20 (-Release@CPreviewHost@@UEAAKXZ.c)
 *     ?_CreateMsgWindow@CPreviewHost@@AEAAJXZ @ 0x18001FC5C (-_CreateMsgWindow@CPreviewHost@@AEAAJXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 */

__int64 __fastcall CPreviewHost::CreateInstance(
        HINSTANCE a1,
        unsigned __int64 a2,
        IUnknown *a3,
        const struct _GUID *a4,
        void **ppv)
{
  HINSTANCE v5; // r15
  HRESULT MsgWindow; // edi
  _DWORD *v9; // rax
  _DWORD *v10; // rbx
  HDPA v11; // rax

  v5 = g_hinst;
  MsgWindow = -2147024882;
  *ppv = 0LL;
  v9 = DirectUI::HAllocAndZero((DirectUI *)0x48, a2);
  v10 = v9;
  if ( v9 )
  {
    v9[9] = 0;
    *(_QWORD *)v9 = &CPreviewHost::`vftable';
    v9[2] = 1;
    v9[8] = 1;
    *((_QWORD *)v9 + 6) = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = g_pfn_DPA_Create(4);
    *((_QWORD *)v10 + 6) = v11;
    MsgWindow = v11 == 0LL ? 0x8007000E : 0;
    if ( v11 )
    {
      MsgWindow = CPreviewHost::_CreateMsgWindow((CPreviewHost *)v10);
      if ( MsgWindow >= 0 )
      {
        IUnknown_Set((IUnknown **)v10 + 3, a3);
        *((_QWORD *)v10 + 2) = v5;
        *((_QWORD *)v10 + 8) = a2;
        MsgWindow = QISearch(v10, &stru_1804F1858, &GUID_10d3a76c_dee7_413a_9654_e56cb31ec7d1, ppv);
      }
    }
    CPreviewHost::Release((CPreviewHost *)v10);
  }
  return (unsigned int)MsgWindow;
}
