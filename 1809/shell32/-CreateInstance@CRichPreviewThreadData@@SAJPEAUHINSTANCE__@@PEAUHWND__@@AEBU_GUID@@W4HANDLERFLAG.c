/*
 * XREFs of ?CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PEAPEAV1@@Z @ 0x180483878
 * Callers:
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z @ 0x180478588 (-_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVC.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x180483EC0 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 *     ?Release@CRichPreviewThreadParams@@UEAAKXZ @ 0x180483F20 (-Release@CRichPreviewThreadParams@@UEAAKXZ.c)
 */

__int64 __fastcall CRichPreviewThreadData::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  int v11; // esi
  char *v12; // rdi
  _QWORD *v13; // rax
  _DWORD *v14; // rbx
  __int128 v15; // xmm0

  v11 = -2147024882;
  *a7 = 0LL;
  v12 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x38);
  if ( v12 )
  {
    *((_DWORD *)v12 + 2) = 1;
    *(_QWORD *)v12 = &CRichPreviewThreadData::`vftable';
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v13 = DirectUI::HAllocAndZero((DirectUI *)0x68);
    v14 = v13;
    if ( v13 )
    {
      v15 = *a3;
      v13[1] = a1;
      *v13 = &CRichPreviewThreadParams::`vftable';
      v13[4] = a6;
      *((_OWORD *)v13 + 1) = v15;
      v13[5] = a2;
      *((_DWORD *)v13 + 12) = a4;
      *((_DWORD *)v13 + 24) = 1;
    }
    else
    {
      v14 = 0LL;
    }
    if ( v14 )
    {
      if ( SHCreateThread(
             CRichPreviewBackgroundThreadData::s_ThreadProc,
             v14,
             0x208u,
             CRichPreviewBackgroundThreadData::s_SyncThreadProc) )
      {
        v11 = v14[16];
        if ( v11 >= 0 )
        {
          *(_OWORD *)(v12 + 12) = *a3;
          *((_QWORD *)v12 + 5) = *((_QWORD *)v14 + 9);
          *((_QWORD *)v12 + 6) = *((_QWORD *)v14 + 11);
          *((_QWORD *)v12 + 4) = *((_QWORD *)v14 + 10);
          _InterlockedIncrement((volatile signed __int32 *)v12 + 2);
          *a7 = v12;
        }
      }
      CRichPreviewThreadParams::Release((CRichPreviewThreadParams *)v14);
    }
    CRichPreviewThreadData::Release((CRichPreviewThreadData *)v12);
  }
  return (unsigned int)v11;
}
