/*
 * XREFs of ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z @ 0x180479F58
 * Callers:
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x180479B90 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800887D0 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x18008D3D0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     ?CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PEAPEAV1@@Z @ 0x180485748 (-CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAG.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x180485DA0 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x180486AF4 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

__int64 __fastcall CPreviewHost::_CreateAndAddToCache(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        volatile signed __int32 *p)
{
  __int64 v5; // r9
  __int64 v7; // rdx
  __int64 v9; // rcx
  int Instance; // edi
  struct _DPA *v11; // rcx
  int v12; // eax
  CRichPreviewThreadData *Ptr; // rax
  CRichPreviewThreadData *v14; // rax

  v5 = a3;
  v7 = *(_QWORD *)(a1 + 64);
  v9 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)p = 0LL;
  Instance = CRichPreviewThreadData::CreateInstance(v9, v7, a2, v5);
  if ( Instance >= 0 )
  {
    v11 = *(struct _DPA **)(a1 + 48);
    if ( v11 )
      v12 = *(_DWORD *)v11;
    else
      v12 = 0;
    if ( v12 == 4 )
    {
      Ptr = (CRichPreviewThreadData *)g_pfn_DPA_GetPtr(v11, 3LL);
      CRichPreviewThreadData::_PostMessageToBGThread(Ptr, 0x404u, 0LL, 0LL);
      v14 = (CRichPreviewThreadData *)g_pfn_DPA_GetPtr(*(HDPA *)(a1 + 48), 3LL);
      CRichPreviewThreadData::Release(v14);
      g_pfn_DPA_DeletePtr(*(HDPA *)(a1 + 48), 3);
      v11 = *(struct _DPA **)(a1 + 48);
    }
    if ( DPA_InsertPtr(v11, 0, (void *)p) == -1 )
    {
      Instance = -2147024882;
      CRichPreviewThreadData::Release((CRichPreviewThreadData *)p);
    }
    else
    {
      Instance = 0;
      _InterlockedIncrement(p + 2);
      *(_QWORD *)p = p;
    }
  }
  return (unsigned int)Instance;
}
