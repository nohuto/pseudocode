/*
 * XREFs of ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x18008E4D4
 * Callers:
 *     ?GetReservedOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHKH@Z @ 0x18008E6A0 (-GetReservedOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHKH@Z.c)
 *     ?GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z @ 0x18008E730 (-GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z.c)
 * Callees:
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x180023884 (-_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSIconOverlayManager::_GetFileOverlayInfo(
        CFSIconOverlayManager *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        int a4,
        int *a5,
        unsigned int a6)
{
  int v6; // r15d
  CFSIconOverlayManager *v7; // r12
  int *v9; // rax
  int v10; // r14d
  int v11; // ebx
  int v12; // edi
  _DWORD *ItemPtr; // rbx
  unsigned int v15; // r15d
  int v16; // eax
  __int64 v17; // rdx
  CFSIconOverlayManager *v18; // rcx
  int ImageIndex; // eax
  __int64 v20; // rdi
  __int64 v21; // rax
  unsigned int v25; // [rsp+88h] [rbp+30h]

  v6 = a4;
  v7 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0(this, &IconCache_GetFileOverlayInfo_Start);
  *a5 = -1;
  if ( a6 - 1 <= 1 )
  {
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
      AcquireSRWLockShared((PSRWLOCK)v7 + 3);
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v7 + 2), v10);
      ReleaseSRWLockShared((PSRWLOCK)v7 + 3);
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
                    a3) )
              break;
          }
        }
      }
LABEL_12:
      v11 = v25;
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
LABEL_29:
      v6 = a4;
      v12 = -2147467259;
      if ( v16 != -1 )
        v12 = 0;
      goto LABEL_12;
    }
    AcquireSRWLockExclusive((PSRWLOCK)v7 + 3);
    ImageIndex = ItemPtr[7];
    if ( ImageIndex == -1 )
    {
      ImageIndex = CFSIconOverlayManager::_GetImageIndex(v18, (const struct FSIconOverlay *)ItemPtr);
      if ( ImageIndex == -1 )
      {
        *(_QWORD *)(ItemPtr + 7) = 0LL;
LABEL_28:
        ReleaseSRWLockExclusive((PSRWLOCK)v7 + 3);
        v16 = *a5;
        goto LABEL_29;
      }
      ItemPtr[7] = ImageIndex;
    }
    v20 = 0LL;
    if ( ImageIndex > 0 )
    {
      if ( a6 != 2 )
      {
        ImageIndex = ItemPtr[8];
        if ( ImageIndex == -1 )
        {
          do
          {
            v21 = Global_WindowsStorage_Untyped_rgshil(v18, v17);
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v20 + v21) + 40LL))(
              *(_QWORD *)(v20 + v21),
              (unsigned int)ItemPtr[7],
              v15);
            v20 += 8LL;
          }
          while ( v20 < 48 );
          ItemPtr[8] = v15;
          ImageIndex = v10 + 5;
        }
      }
      *a5 = ImageIndex;
    }
    goto LABEL_28;
  }
  v12 = -2147024809;
LABEL_13:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0(this, &IconCache_GetFileOverlayInfo_Stop);
  return (unsigned int)v12;
}
