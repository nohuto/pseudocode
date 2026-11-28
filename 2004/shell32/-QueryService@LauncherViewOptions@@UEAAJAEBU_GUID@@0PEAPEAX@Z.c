/*
 * XREFs of ?QueryService@LauncherViewOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18029F420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LauncherViewOptions::QueryService(
        LauncherViewOptions *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char v7; // bl
  __int64 v8; // rax
  HRESULT Service; // eax
  char *v10; // rdi
  void (__fastcall *v11)(char *, GUID *, IUnknown **); // rbx
  unsigned int v12; // edi
  IUnknown *punk; // [rsp+20h] [rbp-38h] BYREF
  int v15; // [rsp+28h] [rbp-30h]

  v7 = 0;
  v15 = 0;
  v8 = *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 == *(_QWORD *)&a2->Data1 )
    v8 = *(_QWORD *)GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data4 - *(_QWORD *)a2->Data4;
  if ( v8 )
  {
    v10 = (char *)this + 8;
    punk = 0LL;
    v15 = 4;
    v11 = *(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this + 1) + 32LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    v11(v10, &GUID_00000000_0000_0000_c000_000000000046, &punk);
    v7 = 3;
    Service = IUnknown_QueryService(punk, a2, a3, a4);
  }
  else
  {
    Service = (**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 2))((char *)this - 16, a3, a4);
  }
  v12 = Service;
  if ( (v7 & 1) != 0 )
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return v12;
}
