/*
 * XREFs of ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x1800AECC4
 * Callers:
 *     ?GetReservedOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHKH@Z @ 0x1800AEBC0 (-GetReservedOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHKH@Z.c)
 *     ?GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z @ 0x1800AEC60 (-GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$IconOverlayHandler_CachingOvrlayIndexFailed@AEAY0CH@GAEAH@CloudFilesTelemetry@@SAXAEAY0CH@GAEAH@Z @ 0x18027E6F8 (--$IconOverlayHandler_CachingOvrlayIndexFailed@AEAY0CH@GAEAH@CloudFilesTelemetry@@SAXAEAY0CH@GAE.c)
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x18027EA0C (-_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804F9DD4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CFSIconOverlayManager::_GetFileOverlayInfo(
        CFSIconOverlayManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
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
  __int64 v23; // r8
  __int64 v24; // r9
  bool v25; // zf
  int v26; // eax
  int v27; // [rsp+20h] [rbp-B8h]
  unsigned int v28; // [rsp+24h] [rbp-B4h]
  CFSIconOverlayManager *v31; // [rsp+38h] [rbp-A0h]
  WCHAR pwsz[40]; // [rsp+40h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v6 = a4;
  v7 = this;
  v28 = a3;
  v31 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0((__int64)this, (__int64)&IconCache_GetFileOverlayInfo_Start, a3);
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
    v27 = v11;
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
                    v28) )
              break;
          }
        }
      }
LABEL_12:
      v7 = v31;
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
                MicrosoftTelemetryAssertTriggeredNoArgs(0LL, v17, v23, v24);
            }
            else
            {
              v20 = 1;
            }
            ++v21;
          }
          while ( v20 );
          v25 = v20 == 0;
          v11 = v27;
          if ( !v25 )
            ItemPtr[8] = v15;
        }
        ImageIndex = ItemPtr[8];
        if ( ImageIndex == -1 )
        {
          pwsz[0] = 0;
          v26 = SHStringFromGUIDW(ItemPtr + 2, pwsz, 39LL);
          if ( v26 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x401,
              (__int64)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)v26);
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
    McTemplateU0((__int64)this, (__int64)&IconCache_GetFileOverlayInfo_Stop, a3);
  return (unsigned int)v12;
}
