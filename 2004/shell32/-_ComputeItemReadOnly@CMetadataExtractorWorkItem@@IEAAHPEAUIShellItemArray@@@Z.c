/*
 * XREFs of ?_ComputeItemReadOnly@CMetadataExtractorWorkItem@@IEAAHPEAUIShellItemArray@@@Z @ 0x18040C38C
 * Callers:
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x18040C9FC (-_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CanEditPropertyStore@@YA_NPEAUIShellItem@@@Z @ 0x18040A8BC (-CanEditPropertyStore@@YA_NPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMetadataExtractorWorkItem::_ComputeItemReadOnly(
        CMetadataExtractorWorkItem *this,
        struct IShellItemArray *a2)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  unsigned int v6; // ebp
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rbx
  unsigned int v9; // [rsp+20h] [rbp-38h] BYREF
  struct IShellItem *v10; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0;
  if ( !*((_DWORD *)this + 29) )
  {
    *((_DWORD *)this + 29) = 2;
    if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v9) >= 0 )
    {
      v5 = v9;
      if ( v9 >= 0x64 )
        v5 = 100;
      v9 = v5;
      v6 = 0;
      if ( *((_DWORD *)this + 29) == 2 )
      {
        while ( v6 < v5 )
        {
          v10 = 0LL;
          GetItemAt = a2->lpVtbl->GetItemAt;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
          if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))GetItemAt)(a2, v6, &v10) >= 0
            && !CanEditPropertyStore(v10) )
          {
            *((_DWORD *)this + 29) = 1;
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
          ++v6;
          if ( *((_DWORD *)this + 29) != 2 )
            break;
          v5 = v9;
        }
      }
    }
  }
  LOBYTE(v4) = *((_DWORD *)this + 29) == 1;
  return v4;
}
