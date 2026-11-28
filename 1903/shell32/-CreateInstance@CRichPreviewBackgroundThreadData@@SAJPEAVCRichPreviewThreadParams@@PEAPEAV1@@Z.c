/*
 * XREFs of ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z @ 0x180485608
 * Callers:
 *     ?s_SyncThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z @ 0x180486EB0 (-s_SyncThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ?Release@CRichPreviewBackgroundThreadData@@UEAAKXZ @ 0x180485D50 (-Release@CRichPreviewBackgroundThreadData@@UEAAKXZ.c)
 *     ?_InitializeMessageWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x180486478 (-_InitializeMessageWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ.c)
 *     ?_InitializePreviewerWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x1804867C4 (-_InitializePreviewerWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::CreateInstance(
        struct CRichPreviewThreadParams *a1,
        struct CRichPreviewBackgroundThreadData **a2)
{
  signed int Error; // edi
  _DWORD *v5; // rax
  _DWORD *v6; // rbx
  __int64 v7; // rax
  HANDLE EventW; // rax
  __int64 result; // rax

  *((_QWORD *)a1 + 9) = 0LL;
  *((_QWORD *)a1 + 11) = 0LL;
  *a2 = 0LL;
  Error = -2147024882;
  *((_DWORD *)a1 + 16) = -2147418113;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x90);
  v6 = v5;
  if ( v5 )
  {
    v5[16] = 1;
    *(_QWORD *)v5 = &CRichPreviewBackgroundThreadData::`vftable'{for `IPreviewHandlerFrame'};
    *((_QWORD *)v5 + 1) = &CRichPreviewBackgroundThreadData::`vftable'{for `IHlinkFrame'};
    *((_QWORD *)v5 + 2) = &CRichPreviewBackgroundThreadData::`vftable'{for `IServiceProvider'};
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    *((_QWORD *)v6 + 12) = *((_QWORD *)a1 + 1);
    *(_OWORD *)(v6 + 18) = *((_OWORD *)a1 + 1);
    v6[22] = *((_DWORD *)a1 + 12);
    *((_QWORD *)v6 + 3) = *((_QWORD *)a1 + 4);
    v7 = *((_QWORD *)a1 + 5);
    v6[17] = 0;
    *((_QWORD *)v6 + 14) = 0LL;
    v6[26] = 0;
    *((_QWORD *)v6 + 15) = 0LL;
    *((_QWORD *)v6 + 4) = v7;
    EventW = CreateEventW(0LL, 1, 1, 0LL);
    *((_QWORD *)v6 + 17) = EventW;
    if ( EventW )
    {
      Error = CRichPreviewBackgroundThreadData::_InitializePreviewerWindow((CRichPreviewBackgroundThreadData *)v6);
      if ( Error >= 0 )
      {
        Error = CRichPreviewBackgroundThreadData::_InitializeMessageWindow((CRichPreviewBackgroundThreadData *)v6);
        if ( Error >= 0 )
        {
          *((_QWORD *)a1 + 9) = *((_QWORD *)v6 + 7);
          *((_QWORD *)a1 + 11) = *((_QWORD *)v6 + 17);
          _InterlockedIncrement(v6 + 16);
          *a2 = (struct CRichPreviewBackgroundThreadData *)v6;
        }
      }
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    CRichPreviewBackgroundThreadData::Release((CRichPreviewBackgroundThreadData *)v6);
  }
  result = (unsigned int)Error;
  *((_DWORD *)a1 + 16) = Error;
  return result;
}
