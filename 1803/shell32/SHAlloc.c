/*
 * XREFs of SHAlloc @ 0x18009F120
 * Callers:
 *     ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A0688 (-SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x1800C2AB4 (-_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z.c)
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x1800C2D74 (-_CacheNameStrings@CTTFProps@@AEAAJGG@Z.c)
 *     DragQueryInfo @ 0x180153F70 (DragQueryInfo.c)
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z @ 0x180336FA0 (-_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800573E4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

void *__stdcall SHAlloc(SIZE_T cb)
{
  void *v2; // [rsp+38h] [rbp+10h] BYREF

  CTCoAllocPolicy::Alloc((void *)cb, 1, cb, &v2);
  return v2;
}
