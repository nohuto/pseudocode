/*
 * XREFs of ??1CAutoColorImageData@@AAE@XZ @ 0x69C8AF87
 * Callers:
 *     ?Release@CAutoColorImageData@@QAEIXZ @ 0x69C8CB9F (-Release@CAutoColorImageData@@QAEIXZ.c)
 * Callees:
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z @ 0x69968C3E (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAutoColorImageData::~CAutoColorImageData(CAutoColorImageData *this)
{
  _DWORD *v2; // edx
  unsigned int v3; // edi
  unsigned int v4; // esi
  _DWORD *v5; // eax
  void *v6; // ecx

  v2 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v2 )
  {
    v3 = 0;
    v4 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
    if ( v4 )
    {
      v5 = (_DWORD *)*((_DWORD *)this + 1);
      do
      {
        v6 = (void *)v2[v3];
        if ( v6 )
        {
          CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(v6, v2[v3]);
          v2 = (_DWORD *)*((_DWORD *)this + 1);
          v5 = v2;
        }
        ++v3;
      }
      while ( v3 < v4 );
      v2 = v5;
    }
    LocalFree(v2);
  }
}
