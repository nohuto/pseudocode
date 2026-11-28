/*
 * XREFs of ?_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z @ 0x18022898C
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180228AB8 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z @ 0x180226544 (-_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z.c)
 */

__int64 __fastcall CDragDropHelper::_SaveLayeredBitmapBits(CDragDropHelper *this, void **a2, int a3)
{
  int v6; // ebx
  HGLOBAL v7; // rax
  __int64 v8; // rdx
  _QWORD *v9; // rbp
  __int64 v11; // [rsp+30h] [rbp-38h]
  void *Src; // [rsp+38h] [rbp-30h] BYREF

  v6 = -2147467259;
  v7 = GlobalAlloc(0x40u, (unsigned int)(4 * *((_DWORD *)this + 19) * *((_DWORD *)this + 18)) + 24LL);
  *a2 = v7;
  if ( v7 )
  {
    v9 = GlobalLock(v7);
    if ( !v9 )
      goto LABEL_8;
    LODWORD(v11) = *((_DWORD *)this + 22);
    HIDWORD(v11) = *((_DWORD *)this + 24);
    *(_OWORD *)v9 = *(_OWORD *)((char *)this + 72);
    v9[2] = v11;
    if ( a3 )
    {
      if ( (unsigned int)CDragDropHelper::_ApplyAlphaToDragBitmap(this, v8, &Src) )
      {
        v6 = 0;
        memcpy_0(v9 + 3, Src, (unsigned int)(4 * *((_DWORD *)this + 19) * *((_DWORD *)this + 18)));
      }
    }
    else
    {
      v6 = 0;
    }
    GlobalUnlock(*a2);
    if ( v6 < 0 )
    {
LABEL_8:
      GlobalFree(*a2);
      *a2 = 0LL;
    }
  }
  return (unsigned int)v6;
}
