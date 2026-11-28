/*
 * XREFs of ?CommitIfNotBatched@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x1800AA7C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::CommitIfNotBatched(CSwitchThumbnailDeviceManager *this, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbp
  HTHUMBNAIL *v6; // rsi
  __int64 v7; // rdi
  void *v8; // rcx

  if ( !*((_DWORD *)this + 35) )
  {
    v4 = *((_QWORD *)this + 2);
    if ( v4 )
    {
      (*(void (**)(void))(*(_QWORD *)v4 + 24LL))();
      if ( a2 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2));
      v5 = 0LL;
      *(GUID *)((char *)this + 152) = GUID_NULL;
      v6 = (HTHUMBNAIL *)*((_QWORD *)this + 13);
      v7 = *((_QWORD *)this + 14) & 0x1FFFFFFFFFFFFFFFLL;
      if ( v6 > &v6[*((_QWORD *)this + 14)] )
        v7 = 0LL;
      if ( v7 )
      {
        do
        {
          DwmUnregisterThumbnail(*v6);
          ++v5;
          ++v6;
        }
        while ( v5 != v7 );
      }
      v8 = (void *)*((_QWORD *)this + 13);
      if ( v8 )
      {
        CoTaskMemFree(v8);
        *((_QWORD *)this + 13) = 0LL;
      }
      *((_QWORD *)this + 14) = 0LL;
      *((_QWORD *)this + 16) = 0LL;
    }
  }
}
