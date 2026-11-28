/*
 * XREFs of _anonymous_namespace_::GetThumbnailImageInfo @ 0x1802E1364
 * Callers:
 *     _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x1802E00A8 (_anonymous_namespace_--GetBitmapFromThumbnailBuffer.c)
 *     _anonymous_namespace_::GetWICBitmapFromThumbnailBuffer @ 0x1802E13E8 (_anonymous_namespace_--GetWICBitmapFromThumbnailBuffer.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall anonymous_namespace_::GetThumbnailImageInfo(
        const SpatialDataReadWriteUtils::CoMemoryBuffer *memBuffer,
        unsigned __int8 **ppData,
        int *pWidth,
        int *pHeight)
{
  unsigned __int8 *obj; // r10
  unsigned int v5; // edx
  __int64 result; // rax
  int v7; // ebx
  int v8; // r11d
  unsigned __int8 *v9; // r10
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppData = 0LL;
  *pWidth = 0;
  *pHeight = 0;
  obj = memBuffer->m_buffer._obj;
  if ( !obj )
  {
    v5 = 1280;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
    return 2147549183LL;
  }
  if ( memBuffer->m_bufferSize <= 0xC )
  {
    v5 = 1285;
    goto LABEL_3;
  }
  v7 = *((_DWORD *)obj + 2);
  v8 = *((_DWORD *)obj + 1);
  v9 = obj + 12;
  if ( memBuffer->m_bufferSize - 12 != 4 * v8 * v7 )
  {
    v5 = 1305;
    goto LABEL_3;
  }
  *ppData = v9;
  result = 0LL;
  *pWidth = v8;
  *pHeight = v7;
  return result;
}
