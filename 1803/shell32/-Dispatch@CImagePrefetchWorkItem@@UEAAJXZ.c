/*
 * XREFs of ?Dispatch@CImagePrefetchWorkItem@@UEAAJXZ @ 0x18025D1E0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x18025E170 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 *     McTemplateU0d @ 0x180358AE4 (McTemplateU0d.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::Dispatch(CImagePrefetchWorkItem *this)
{
  _QWORD *v1; // rdi
  __int64 v3; // r8
  __int128 v4; // xmm0
  int v5; // eax
  int v6; // edi
  __int64 v7; // rcx
  _DWORD v9[5]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+34h] [rbp-34h]
  __int128 v11; // [rsp+3Ch] [rbp-2Ch]
  _QWORD *v12; // [rsp+50h] [rbp-18h]

  v1 = (_QWORD *)((char *)this + 72);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( *v1 )
      v3 = *(unsigned int *)*v1;
    else
      v3 = 0LL;
    McTemplateU0d(this, &Shell32_ItemThumbnail_Prefetch_Dispatch_Start, v3);
  }
  v4 = *(_OWORD *)((char *)this + 108);
  v9[0] = *((_DWORD *)this + 20);
  v9[1] = *((_DWORD *)this + 38);
  v9[2] = *((_DWORD *)this + 36);
  v9[3] = *((_DWORD *)this + 37);
  v5 = *((_DWORD *)this + 35);
  v12 = v1;
  v6 = 0;
  v9[4] = v5;
  v10 = *(_QWORD *)((char *)this + 100);
  v11 = v4;
  if ( !*((_DWORD *)this + 39)
    || (v6 = CItemThumbnail::NotifyImagePrefetchComplete(
               *((CItemThumbnail **)this + 20),
               (const struct IMAGE_PREFETCH_RESULT *)v9),
        v6 >= 0) )
  {
    v7 = *((_QWORD *)this + 21);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v7, &Shell32_ItemThumbnail_Prefetch_Dispatch_Stop);
  return (unsigned int)v6;
}
