/*
 * XREFs of ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z @ 0x18047A05C
 * Callers:
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x180479B90 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x18008D3D0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x1804799C8 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x180485DA0 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 */

struct CRichPreviewThreadData *__fastcall CPreviewHost::_FindInCache(CPreviewHost *this, const struct _GUID *a2)
{
  CRichPreviewThreadData *v2; // rbx
  int i; // edi
  struct _DPA *v6; // rcx
  int v7; // eax
  char *Ptr; // rax
  __int64 v9; // rcx
  CRichPreviewThreadData *v11; // [rsp+30h] [rbp-38h] BYREF
  DWORD dwindex; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0LL;
  for ( i = 0; ; ++i )
  {
    v6 = (struct _DPA *)*((_QWORD *)this + 6);
    v7 = v6 ? *(_DWORD *)v6 : 0;
    if ( i >= v7 )
      break;
    if ( g_pfn_DPA_GetPtr(v6, i) )
    {
      Ptr = (char *)g_pfn_DPA_GetPtr(*((HDPA *)this + 6), i);
      v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)(Ptr + 12);
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)(Ptr + 12) )
        v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)(Ptr + 20);
      if ( !v9 )
      {
        v11 = (CRichPreviewThreadData *)g_pfn_DPA_GetPtr(*((HDPA *)this + 6), i);
        _InterlockedIncrement((volatile signed __int32 *)v11 + 2);
        v2 = v11;
        if ( v11 && (!*((_QWORD *)v11 + 6) || CoWaitForMultipleHandles(0, 0x7D0u, 1u, (LPHANDLE)v11 + 6, &dwindex) < 0) )
        {
          CRichPreviewThreadData::Release(v11);
          g_pfn_DPA_DeletePtr(*((HDPA *)this + 6), i);
          SafeRelease<CRichPreviewThreadData>(&v11);
          return v11;
        }
        return v2;
      }
    }
  }
  return v2;
}
