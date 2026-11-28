/*
 * XREFs of ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x180048BA8
 * Callers:
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z @ 0x180048E70 (-GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x180048ED0 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x180447394 (-_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ @ 0x180048B1C (-ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z @ 0x180048BF4 (-_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z.c)
 *     ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x180048D04 (-_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 */

__int64 __fastcall CMemoryCachedImage::_CreateImageResources(CMemoryCachedImage *this, void *a2, void *a3)
{
  int FileIntoMemory; // ebx
  const unsigned __int16 *v5; // rdx

  FileIntoMemory = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    FileIntoMemory = CMemoryCachedImage::_LoadFileIntoMemory(this, (const unsigned __int16 *)this + 20, a3);
    if ( FileIntoMemory < 0 || (FileIntoMemory = CMemoryCachedImage::_DecodeImage(this, v5), FileIntoMemory < 0) )
      CMemoryCachedImage::ReleaseImageResources(this);
  }
  return (unsigned int)FileIntoMemory;
}
