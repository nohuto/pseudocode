/*
 * XREFs of DPA_CreateEx @ 0x180559540
 * Callers:
 *     ?_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ @ 0x1803217C8 (-_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ.c)
 *     ??0CResultsFolder@@AEAA@PEAUIUnknown@@@Z @ 0x1803C145C (--0CResultsFolder@@AEAA@PEAUIUnknown@@@Z.c)
 *     DPA_Clone @ 0x1805594B0 (DPA_Clone.c)
 *     DPA_LoadStream @ 0x180559690 (DPA_LoadStream.c)
 *     ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x180568874 (-PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x1805698E4 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 * Callees:
 *     <none>
 */

HDPA __stdcall DPA_CreateEx(int cpGrow, HANDLE hheap)
{
  HANDLE ProcessHeap; // rbx
  int v4; // edi
  HDPA result; // rax

  ProcessHeap = hheap;
  if ( !hheap )
    ProcessHeap = GetProcessHeap();
  v4 = 8;
  result = (HDPA)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( result )
  {
    *((_QWORD *)result + 2) = ProcessHeap;
    if ( cpGrow >= 8 )
      v4 = cpGrow;
    *((_DWORD *)result + 7) = v4;
  }
  return result;
}
