/*
 * XREFs of ?Initialize@CExplorerCommandOverIContextMenu@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1802EB9E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExplorerCommandStateOverIContextMenu@@QEAA@XZ @ 0x18001E6EC (--0CExplorerCommandStateOverIContextMenu@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
      else
      {
        GUID = -2147024882;
      }
    }
    *((_BYTE *)this + 40) = GUID >= 0;
  }
  return (unsigned int)GUID;
}
