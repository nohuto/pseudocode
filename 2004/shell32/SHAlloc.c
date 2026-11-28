/*
 * XREFs of SHAlloc @ 0x1800B6E10
 * Callers:
 *     ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800BB758 (-SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x1800FB97C (-_CacheNameStrings@CTTFProps@@AEAAJGG@Z.c)
 *     ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x1800FBD1C (-_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z.c)
 *     DragQueryInfo @ 0x1801B61C0 (DragQueryInfo.c)
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z @ 0x1803CE4E4 (-_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009976C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

void *__stdcall SHAlloc(SIZE_T cb)
{
  void *v2; // [rsp+38h] [rbp+10h] BYREF

  CTCoAllocPolicy::Alloc((void *)cb, 1, cb, &v2);
  return v2;
}
