/*
 * XREFs of ?CloseApps@CAppCrusher@@UEAAJPEAUIObjectArray@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x18012A910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::CloseApps(__int64 a1, __int64 *a2, unsigned int a3, unsigned int a4, int a5)
{
  __int64 v5; // rax
  int v10; // edi
  unsigned int v11; // ebx
  int v12; // ebp
  __int64 v14[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+10h] BYREF

  v5 = *a2;
  v15 = 0;
  v10 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v5 + 24))(a2, &v15);
  if ( v10 >= 0 )
  {
    v11 = 0;
    if ( v15 )
    {
      v12 = a5;
      do
      {
        if ( v10 < 0 )
          break;
        v14[0] = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v14);
        v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(*a2 + 32))(
                a2,
                v11,
                &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                v14);
        if ( v10 >= 0 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int))(*(_QWORD *)a1 + 32LL))(
            a1,
            v14[0],
            a3,
            a4,
            v12);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v14);
        ++v11;
      }
      while ( v11 < v15 );
    }
  }
  return (unsigned int)v10;
}
