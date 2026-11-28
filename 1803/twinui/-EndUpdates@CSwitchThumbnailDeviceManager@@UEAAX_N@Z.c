/*
 * XREFs of ?EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x18004E240
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x18004BA90 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18004D7D0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x18004EBB0 (-EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z.c)
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z @ 0x180050920 (-CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x180050BEC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::EndUpdates(GUID *this, bool a2)
{
  int v4; // ecx
  __int64 v5; // rax
  void (__fastcall *v6)(CSwitchThumbnailDeviceManager *__hidden, bool); // rax
  __int64 v7; // rcx
  __int64 v8; // rbp
  HTHUMBNAIL *v9; // rsi
  __int64 v10; // rdi
  void *v11; // rcx

  v4 = *(_DWORD *)&this[7].Data2 - 1;
  v5 = *(_QWORD *)&this->Data1;
  *(_DWORD *)&this[7].Data2 = v4;
  v6 = *(void (__fastcall **)(CSwitchThumbnailDeviceManager *__hidden, bool))(v5 + 40);
  if ( v6 == CSwitchThumbnailDeviceManager::CommitIfNotBatched )
  {
    if ( !v4 )
    {
      v7 = *(_QWORD *)&this[1].Data1;
      if ( v7 )
      {
        (*(void (**)(void))(*(_QWORD *)v7 + 24LL))();
        if ( a2 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this[1].Data1 + 32LL))(*(_QWORD *)&this[1].Data1);
        v8 = 0LL;
        this[8] = GUID_NULL;
        v9 = *(HTHUMBNAIL **)&this[5].Data1;
        v10 = *(_QWORD *)this[5].Data4 & 0x1FFFFFFFFFFFFFFFLL;
        if ( v9 > &v9[*(_QWORD *)this[5].Data4] )
          v10 = 0LL;
        if ( v10 )
        {
          do
          {
            DwmUnregisterThumbnail(*v9);
            ++v8;
            ++v9;
          }
          while ( v8 != v10 );
        }
        v11 = *(void **)&this[5].Data1;
        if ( v11 )
        {
          CoTaskMemFree(v11);
          *(_QWORD *)&this[5].Data1 = 0LL;
        }
        *(_QWORD *)this[5].Data4 = 0LL;
        *(_QWORD *)this[6].Data4 = 0LL;
      }
    }
  }
  else
  {
    v6((CSwitchThumbnailDeviceManager *)this, a2);
  }
}
