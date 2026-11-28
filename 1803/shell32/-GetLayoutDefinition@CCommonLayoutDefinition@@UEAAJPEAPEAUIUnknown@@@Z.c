/*
 * XREFs of ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1800A6BD0
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180075670 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x1800780C0 (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x180026FE0 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ??0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z @ 0x18002703C (--0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x1800A6D3C (-DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommonLayoutDefinition::GetLayoutDefinition(CCommonLayoutDefinition *this, struct IUnknown **a2)
{
  __int64 v4; // rax
  _DWORD *v5; // r8
  unsigned int v6; // edx
  HRESULT UIFileFromResources; // ebx
  BYTE *v8; // rsi
  __int64 v9; // rax
  IStream *v10; // r14
  LPVOID v11; // rax
  void *v12; // rdi
  BYTE *pInit; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v5 = dword_180563CC0;
  v6 = 3;
  while ( *v5 != *((_DWORD *)this + 5) )
  {
    v4 = (unsigned int)(v4 + 1);
    v5 += 3;
    if ( (unsigned int)v4 >= 0x15 )
      goto LABEL_6;
  }
  v6 = dword_180563CC0[3 * v4 + 1];
LABEL_6:
  UIFileFromResources = DUI_LoadUIFileFromResources(g_hinst, v6, (unsigned __int16 **)&pInit);
  if ( UIFileFromResources >= 0 )
  {
    v8 = pInit;
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&pInit[2 * v9] );
    v10 = SHCreateMemStream(pInit, 2 * (int)v9 + 2);
    if ( v10 )
    {
      v11 = DirectUI::HAllocAndZero((DirectUI *)0x20);
      if ( v11 )
        v12 = (void *)CStreamWithLayoutType::CStreamWithLayoutType((__int64)v11, *((_DWORD *)this + 5), (__int64)v10);
      else
        v12 = 0LL;
      UIFileFromResources = v12 == 0LL ? 0x8007000E : 0;
      if ( v12 )
      {
        UIFileFromResources = QISearch(
                                v12,
                                &`CStreamWithLayoutType::QueryInterface'::`2'::qit,
                                &GUID_00000000_0000_0000_c000_000000000046,
                                (void **)a2);
        CStreamWithLayoutType::Release((CStreamWithLayoutType *)v12);
      }
      ((void (__fastcall *)(IStream *))v10->lpVtbl->Release)(v10);
    }
    else
    {
      UIFileFromResources = -2147024882;
    }
    LocalFree(v8);
  }
  return (unsigned int)UIFileFromResources;
}
