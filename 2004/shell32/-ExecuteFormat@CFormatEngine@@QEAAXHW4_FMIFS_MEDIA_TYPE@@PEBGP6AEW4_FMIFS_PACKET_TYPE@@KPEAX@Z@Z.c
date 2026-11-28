/*
 * XREFs of ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x18021D6A4
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x18021E3C0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x180426C70 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?LoadDISKCOPY@@YAJPEAUDISKCOPY@@@Z @ 0x18021F364 (-LoadDISKCOPY@@YAJPEAUDISKCOPY@@@Z.c)
 *     ?_FillFormatEx2Param@CFormatEngine@@AEAAXPEAUFMIFS_FORMATEX2_PARAM@@HH@Z @ 0x1802213F0 (-_FillFormatEx2Param@CFormatEngine@@AEAAXPEAUFMIFS_FORMATEX2_PARAM@@HH@Z.c)
 *     ILCreateFromPathEx @ 0x1802739A8 (ILCreateFromPathEx.c)
 *     SHChangeNotifySuspendResume @ 0x180280780 (SHChangeNotifySuspendResume.c)
 */

void __fastcall CFormatEngine::ExecuteFormat(__int64 a1, int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  const void *v5; // rsi
  void *dwItem1; // [rsp+30h] [rbp-78h]
  _BYTE v11[40]; // [rsp+38h] [rbp-70h] BYREF

  *(_DWORD *)(a1 + 128) = 0;
  v5 = (const void *)(a1 + 670);
  if ( (int)ILCreateFromPathEx((PCWSTR)(a1 + 670), 0LL) < 0 )
  {
    dwItem1 = 0LL;
  }
  else
  {
    SHChangeNotify(64, 0x1000u, dwItem1, 0LL);
    SHChangeNotifySuspendResume(1LL, dwItem1, 1LL, 0LL);
  }
  if ( *(_DWORD *)(a1 + 828) )
  {
    if ( (int)LoadDISKCOPY((struct DISKCOPY *)(a1 + 88)) >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(a1 + 96))(
        *(_QWORD *)(a1 + 88),
        *(unsigned int *)(a1 + 12),
        a1 + 116,
        a5);
  }
  else
  {
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 136) = 0;
    *(_DWORD *)(a1 + 140) = 0;
    *(_DWORD *)(a1 + 116) = 1;
    CFormatEngine::_FillFormatEx2Param((CFormatEngine *)a1, (struct FMIFS_FORMATEX2_PARAM *)v11, a2, 0);
    (*(void (__fastcall **)(const void *, _QWORD, __int64, _BYTE *, __int64))(a1 + 32))(v5, a3, a4, v11, a5);
    if ( !*(_DWORD *)(a1 + 124) && *(_DWORD *)(a1 + 136) )
    {
      *(_DWORD *)(a1 + 128) = 0;
      *(_DWORD *)(a1 + 136) = 0;
      *(_DWORD *)(a1 + 140) = 1;
      CFormatEngine::_FillFormatEx2Param((CFormatEngine *)a1, (struct FMIFS_FORMATEX2_PARAM *)v11, a2, 1);
      (*(void (__fastcall **)(const void *, _QWORD, __int64, _BYTE *, __int64))(a1 + 32))(v5, a3, a4, v11, a5);
    }
  }
  if ( dwItem1 )
  {
    SHChangeNotifySuspendResume(0LL, dwItem1, 1LL, 0LL);
    CoTaskMemFree(dwItem1);
  }
  SHChangeNotify(0x2000, 5u, v5, 0LL);
}
