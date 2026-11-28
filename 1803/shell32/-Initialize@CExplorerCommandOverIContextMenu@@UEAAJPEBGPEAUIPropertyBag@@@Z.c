/*
 * XREFs of ?Initialize@CExplorerCommandOverIContextMenu@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18028A5E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CExplorerCommandStateOverIContextMenu@@QEAA@XZ @ 0x180289B48 (--0CExplorerCommandStateOverIContextMenu@@QEAA@XZ.c)
 */

__int64 __fastcall CExplorerCommandOverIContextMenu::Initialize(
        CExplorerCommandOverIContextMenu *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  HRESULT GUID; // edx
  CExplorerCommandStateOverIContextMenu *v5; // rax
  CExplorerCommandStateOverIContextMenu *v6; // rbx
  __int64 v7; // rcx
  __int128 v8; // xmm6

  GUID = *((_BYTE *)this + 40) == 0 ? 0x80004005 : 0;
  if ( a3 && !*((_BYTE *)this + 40) )
  {
    GUID = PSPropertyBag_ReadGUID(a3, L"MenuId", (GUID *)((char *)this + 8));
    if ( GUID >= 0 )
    {
      v5 = (CExplorerCommandStateOverIContextMenu *)operator new(
                                                      (DirectUI *)0x78,
                                                      (const struct std::nothrow_t *)&std::nothrow);
      if ( v5 )
        v6 = CExplorerCommandStateOverIContextMenu::CExplorerCommandStateOverIContextMenu(v5);
      else
        v6 = 0LL;
      v7 = *((_QWORD *)this + 6);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      *((_QWORD *)this + 6) = v6;
      GUID = v6 == 0LL ? 0x8007000E : 0;
      if ( v6 )
      {
        v8 = *(_OWORD *)((char *)this + 8);
        GUID = *((_DWORD *)v6 + 28) == 0 ? 0x80004005 : 0;
        if ( !*((_DWORD *)v6 + 28) )
        {
          CoTaskMemFree(*((LPVOID *)v6 + 13));
          *((_QWORD *)v6 + 13) = 0LL;
          GUID = 0;
          *((_DWORD *)v6 + 28) = 1;
          *(_OWORD *)((char *)v6 + 88) = v8;
        }
      }
    }
    *((_BYTE *)this + 40) = GUID >= 0;
  }
  return (unsigned int)GUID;
}
