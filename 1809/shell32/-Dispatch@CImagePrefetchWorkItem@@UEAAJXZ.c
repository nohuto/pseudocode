/*
 * XREFs of ?Dispatch@CImagePrefetchWorkItem@@UEAAJXZ @ 0x1802B47D0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0d @ 0x1801DB158 (McTemplateU0d.c)
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1802B57F0 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::Dispatch(CImagePrefetchWorkItem *this, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  __int64 v5; // r8
  __int128 v6; // xmm0
  int v7; // eax
  int v8; // edi
  __int64 v9; // rcx
  _DWORD v11[5]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+34h] [rbp-34h]
  __int128 v13; // [rsp+3Ch] [rbp-2Ch]
  _QWORD *v14; // [rsp+50h] [rbp-18h]

  v3 = (_QWORD *)((char *)this + 72);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( *v3 )
      v5 = *(unsigned int *)*v3;
    else
      v5 = 0LL;
    McTemplateU0d((__int64)this, &Shell32_ItemThumbnail_Prefetch_Dispatch_Start, v5);
  }
  v6 = *(_OWORD *)((char *)this + 108);
  v11[0] = *((_DWORD *)this + 20);
  v11[1] = *((_DWORD *)this + 38);
  v11[2] = *((_DWORD *)this + 36);
  v11[3] = *((_DWORD *)this + 37);
  v7 = *((_DWORD *)this + 35);
  v14 = v3;
  v8 = 0;
  v11[4] = v7;
  v12 = *(_QWORD *)((char *)this + 100);
  v13 = v6;
  if ( !*((_DWORD *)this + 39)
    || (v8 = CItemThumbnail::NotifyImagePrefetchComplete(
               *((CItemThumbnail **)this + 20),
               (const struct IMAGE_PREFETCH_RESULT *)v11),
        v8 >= 0) )
  {
    v9 = *((_QWORD *)this + 21);
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v9, (__int64)&Shell32_ItemThumbnail_Prefetch_Dispatch_Stop, a3);
  return (unsigned int)v8;
}
