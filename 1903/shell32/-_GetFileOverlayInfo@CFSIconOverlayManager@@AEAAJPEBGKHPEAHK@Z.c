/*
 * XREFs of ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x18008EE54
 * Callers:
 *     ?GetReservedOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHKH@Z @ 0x18008ED50 (-GetReservedOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHKH@Z.c)
 *     ?GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z @ 0x18008EDF0 (-GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IconOverlayHandler_CachingOvrlayIndexFailed@AEAY0CH@GAEAH@CloudFilesTelemetry@@SAXAEAY0CH@GAEAH@Z @ 0x1802858D8 (--$IconOverlayHandler_CachingOvrlayIndexFailed@AEAY0CH@GAEAH@CloudFilesTelemetry@@SAXAEAY0CH@GAE.c)
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x180285BEC (-_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804FA918 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CFSIconOverlayManager::_GetFileOverlayInfo(
        CFSIconOverlayManager *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        int a4,
        int *a5,
        unsigned int a6)
{
  int v6; // r12d
  CFSIconOverlayManager *v7; // rbx
  RTL_SRWLOCK *v8; // rbp
  int *v9; // rax
  int v10; // r15d
  int v11; // esi
  int v12; // edi
  _DWORD *ItemPtr; // rbx
  int v15; // r12d
  int v16; // eax
  __int64 v17; // rdx
  CFSIconOverlayManager *v18; // rcx
  int ImageIndex; // eax
  char v20; // si
  __int64 v21; // rdi
  __int64 v22; // rax
  bool v23; // zf
  int v24; // eax
  int v25; // [rsp+20h] [rbp-B8h]
  unsigned int v26; // [rsp+24h] [rbp-B4h]
  CFSIconOverlayManager *v29; // [rsp+38h] [rbp-A0h]
  WCHAR pwsz[40]; // [rsp+40h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v6 = a4;
  v7 = this;
  v26 = a3;
  v29 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0(this, &IconCache_GetFileOverlayInfo_Start);
  *a5 = -1;
  if ( a6 - 1 <= 1 )
  {
    v8 = (RTL_SRWLOCK *)((char *)v7 + 24);
    AcquireSRWLockShared((PSRWLOCK)v7 + 3);
    v9 = (int *)*((_QWORD *)v7 + 2);
    v10 = 0;
    if ( v9 )
      v11 = *v9;
    else
      v11 = 0;
    v25 = v11;
    ReleaseSRWLockShared((PSRWLOCK)v7 + 3);
    v12 = -2147467259;
    while ( 1 )
    {
      if ( v10 >= v11 )
        goto LABEL_13;
      AcquireSRWLockShared(v8);
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v7 + 2), v10);
      ReleaseSRWLockShared(v8);
      if ( ItemPtr )
      {
        if ( ItemPtr[9] < v6 )
        {
          this = *(CFSIconOverlayManager **)ItemPtr;
          if ( *(_QWORD *)ItemPtr )
          {
            if ( !(*(unsigned int (__fastcall **)(CFSIconOverlayManager *, const unsigned __int16 *, _QWORD))(*(_QWORD *)this + 24LL))(
                    this,
                    a2,
                    v26) )
              break;
          }
        }
      }
LABEL_12:
      v7 = v29;
      ++v10;
      if ( v12 >= 0 )
        goto LABEL_13;
    }
    v15 = v10 + 5;
    if ( a6 == 2 )
      v16 = ItemPtr[7];
    else
      v16 = ItemPtr[8];
    *a5 = v16;
    if ( v16 != -1 )
    {
LABEL_45:
      v6 = a4;
      v12 = -2147467259;
      if ( v16 != -1 )
        v12 = 0;
      goto LABEL_12;
    }
    AcquireSRWLockExclusive(v8);
    ImageIndex = ItemPtr[7];
    if ( ImageIndex == -1 )
    {
      ImageIndex = CFSIconOverlayManager::_GetImageIndex(v18, (const struct FSIconOverlay *)ItemPtr);
      if ( ImageIndex == -1 )
      {
        *(_QWORD *)(ItemPtr + 7) = 0LL;
LABEL_44:
        ReleaseSRWLockExclusive(v8);
        v16 = *a5;
        goto LABEL_45;
      }
      ItemPtr[7] = ImageIndex;
    }
    if ( ImageIndex > 0 )
    {
      if ( a6 != 2 )
      {
        if ( ItemPtr[8] == -1 && v15 < 15 )
        {
          v20 = 1;
          v21 = 0LL;
          do
          {
            if ( v21 >= 6 )
              break;
            v22 = Global_WindowsStorage_Untyped_rgshil(0LL, v17);
            if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v22 + 8 * v21) + 40LL))(
                   *(_QWORD *)(v22 + 8 * v21),
                   (unsigned int)ItemPtr[7],
                   (unsigned int)v15) < 0 )
            {
              v20 = 0;
              if ( v21 > 0 )
                MicrosoftTelemetryAssertTriggeredNoArgs(0LL);
            }
            else
            {
              v20 = 1;
            }
            ++v21;
          }
          while ( v20 );
          v23 = v20 == 0;
          v11 = v25;
          if ( !v23 )
            ItemPtr[8] = v15;
        }
        ImageIndex = ItemPtr[8];
        if ( ImageIndex == -1 )
        {
          pwsz[0] = 0;
          v24 = SHStringFromGUIDW(ItemPtr + 2, pwsz, 39LL);
          if ( v24 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3E5,
              (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)v24,
              v25);
          CloudFilesTelemetry::IconOverlayHandler_CachingOvrlayIndexFailed<unsigned short (&)[39],int &>(pwsz);
          ImageIndex = ItemPtr[8];
        }
      }
      *a5 = ImageIndex;
    }
    goto LABEL_44;
  }
  v12 = -2147024809;
LABEL_13:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0(this, &IconCache_GetFileOverlayInfo_Stop);
  return (unsigned int)v12;
}
