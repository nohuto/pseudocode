/*
 * XREFs of ?OpenPrimaryStreamAsyncWithQos@CFilePlaceholder@@UEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x1803C7F60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001D490 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e31e8a155de67d1af5312145da161ac9___ @ 0x1803C5CEC (Windows--Internal--ComTaskPool--QueueTask__lambda_e31e8a155de67d1af5312145da161ac9___.c)
 */

__int64 __fastcall CFilePlaceholder::OpenPrimaryStreamAsyncWithQos(__int64 a1, int a2, int a3, int a4, __int64 a5)
{
  int v8; // edi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  int v17; // [rsp+38h] [rbp-18h]
  int v18; // [rsp+3Ch] [rbp-14h]
  int v19; // [rsp+40h] [rbp-10h]
  __int64 v20; // [rsp+48h] [rbp-8h] BYREF

  if ( *(_QWORD *)(a1 + 104) )
  {
    if ( (a4 & 0x1000) == 0 || (a4 & 0x10000) != 0 )
    {
      v9 = a1 - 16;
      v14 = a1 - 16;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
      v14 = a5;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
      v15 = v9;
      v16 = v9;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
      v17 = a3;
      v18 = a2;
      v19 = a4;
      v20 = a5;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v20);
      v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_e31e8a155de67d1af5312145da161ac9___(
             v11,
             v10,
             v12,
             (__int64)&v15);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      if ( v8 < 0 && a5 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a5 + 48LL))(a5, (unsigned int)v8, 0LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  else
  {
    return (unsigned int)-2144927472;
  }
  return (unsigned int)v8;
}
