/*
 * XREFs of ??$LoadNoPtrDSAFromStream@UALCOLINFO@CColumnList@@@@YAJPEAUIStream@@PEAV?$CDSA@UALCOLINFO@CColumnList@@@@@Z @ 0x180418E34
 * Callers:
 *     ?Load@CColumnList@@UEAAJPEAUIStream@@@Z @ 0x1804193F0 (-Load@CColumnList@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x1802BDA24 (-Destroy@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ.c)
 *     ?Create@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHH@Z @ 0x180313B10 (-Create@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAJPEBUALCOLINFO@CColumnList@@PEAH@Z @ 0x180419048 (-AppendItem@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAJPEBUALCOLINFO@CColumnList@@PEAH@Z.c)
 */

__int64 __fastcall LoadNoPtrDSAFromStream<CColumnList::ALCOLINFO>(IStream *pstm, struct _DSA **a2)
{
  HRESULT appended; // ebx
  int v5; // edi
  struct _DSA *v6; // rax
  unsigned int pv; // [rsp+20h] [rbp-30h] BYREF
  struct _DSA *v9; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v10[24]; // [rsp+30h] [rbp-20h] BYREF

  appended = IStream_Read(pstm, &pv, 4u);
  if ( appended >= 0 )
  {
    v9 = 0LL;
    v5 = 0;
    appended = !CDSA_Base<CColumnList::ALCOLINFO>::Create(&v9, pv + 1) ? 0x8007000E : 0;
    if ( pv )
    {
      while ( appended >= 0 )
      {
        appended = IStream_Read(pstm, v10, 0x18u);
        if ( appended >= 0 )
          appended = CDSA_Base<CColumnList::ALCOLINFO>::AppendItem(&v9, v10);
        if ( ++v5 >= pv )
          goto LABEL_7;
      }
    }
    else
    {
LABEL_7:
      if ( appended >= 0 )
      {
        v6 = v9;
        v9 = 0LL;
        *a2 = v6;
      }
    }
    CDSA_Base<CColumnList::ALCOLINFO>::Destroy(&v9);
  }
  return (unsigned int)appended;
}
