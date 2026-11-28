/*
 * XREFs of ?GetTypeInfo@CImpIDispatch@@IEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180104750
 * Callers:
 *     ?GetTypeInfo@CFolderItemVerb@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180104740 (-GetTypeInfo@CFolderItemVerb@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CEraseEventHandler@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x1801AAF00 (-GetTypeInfo@CEraseEventHandler@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CShellFolderView@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x1804FD5E0 (-GetTypeInfo@CShellFolderView@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CFolderItemsMultiLevel@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x1804FF4E0 (-GetTypeInfo@CFolderItemsMultiLevel@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CFolderItems@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180504D20 (-GetTypeInfo@CFolderItems@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 * Callees:
 *     GetTypeInfoFromLibId @ 0x180104230 (GetTypeInfoFromLibId.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImpIDispatch::GetTypeInfo(CImpIDispatch *this, int a2, __int16 a3, struct ITypeInfo **a4)
{
  struct ITypeInfo **v6; // rbx
  struct ITypeInfo *v7; // rcx
  __int64 result; // rax
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF
  struct ITypeInfo *v10; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( a2 )
    return 2147614731LL;
  v6 = (struct ITypeInfo **)((char *)this + 32);
  v7 = (struct ITypeInfo *)*((_QWORD *)this + 4);
  if ( v7 )
    goto LABEL_3;
  result = GetTypeInfoFromLibId(
             a3,
             *((const GUID **)this + 2),
             *((_WORD *)this + 12),
             *((_WORD *)this + 13),
             *((_QWORD *)this + 1),
             &v10);
  if ( (int)result >= 0 )
  {
    if ( ((int (__fastcall *)(struct ITypeInfo *, __int64, unsigned int *))v10->lpVtbl[2].Release)(
           v10,
           0xFFFFFFFFLL,
           &v9) < 0
      || ((int (__fastcall *)(struct ITypeInfo *, _QWORD, struct ITypeInfo **))v10->lpVtbl[4].Release)(v10, v9, v6) < 0 )
    {
      *v6 = v10;
    }
    else
    {
      ((void (__fastcall *)(struct ITypeInfo *))v10->lpVtbl->Release)(v10);
    }
    v7 = *v6;
LABEL_3:
    ((void (__fastcall *)(struct ITypeInfo *))v7->lpVtbl->AddRef)(v7);
    *a4 = *v6;
    return 0LL;
  }
  return result;
}
