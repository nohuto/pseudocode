/*
 * XREFs of ?_InitializeClient@CLayoutFolderCB@@IEAAJXZ @ 0x1802CA7C0
 * Callers:
 *     ?RealMessage@CLayoutFolderCB@@UEAAJI_K_J@Z @ 0x1802C8CD0 (-RealMessage@CLayoutFolderCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18004F6A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutFolderCB::_InitializeClient(CLayoutFolderCB *this)
{
  const struct _GUID *v2; // rcx
  int v3; // ebx
  __int64 v4; // rax
  LPVOID v6; // [rsp+40h] [rbp-18h] BYREF

  v2 = (const struct _GUID *)((char *)this + 80);
  v3 = -2147467263;
  v4 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&v2->Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&v2->Data1 )
    v4 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)v2->Data4;
  if ( v4 )
  {
    v3 = _SHCoCreateInstance(v2, 0LL, 0x401u, 1, 2u, &GUID_05b2f74e_2712_46ba_bca3_f65a46bf0e00, &v6);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL))(
             v6,
             *((_QWORD *)this + 5),
             *((_QWORD *)this + 12));
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v3;
}
