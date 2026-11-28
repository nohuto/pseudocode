/*
 * XREFs of ?Initialize@CAutoplayContentHandler@@UEAAJKPEBG@Z @ 0x18030FA70
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IndexFromType@CAutoplayContentHandler@@SAHK@Z @ 0x18030FA28 (-IndexFromType@CAutoplayContentHandler@@SAHK@Z.c)
 */

__int64 __fastcall CAutoplayContentHandler::Initialize(CAutoplayContentHandler *this, int a2, char *a3)
{
  int v5; // eax
  int v6; // r11d

  v5 = CAutoplayContentHandler::IndexFromType(a2);
  *((_DWORD *)this + 3) = v5;
  *((_DWORD *)this + 4) = v6;
  if ( v5 == -1 )
    return (unsigned int)-2147024809;
  else
    return (unsigned int)StringCchCopyW((char *)this + 20, 260LL, a3);
}
