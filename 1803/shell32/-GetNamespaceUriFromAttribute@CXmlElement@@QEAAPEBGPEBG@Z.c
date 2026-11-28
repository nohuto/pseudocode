/*
 * XREFs of ?GetNamespaceUriFromAttribute@CXmlElement@@QEAAPEBGPEBG@Z @ 0x1803F7E64
 * Callers:
 *     ?Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z @ 0x1803FA690 (-Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z.c)
 *     ?_WriteItemStartElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEBG1@Z @ 0x1803FC4C4 (-_WriteItemStartElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEBG1@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 */

const unsigned __int16 *__fastcall CXmlElement::GetNamespaceUriFromAttribute(
        CXmlElement *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  int i; // ebp
  struct _DPA *v6; // rcx
  int v7; // eax
  const WCHAR **Ptr; // rax
  const WCHAR **v9; // rsi
  const WCHAR *v10; // rdx
  const WCHAR *v11; // rdx
  const WCHAR *v12; // rcx

  v2 = 0LL;
  for ( i = 0; ; ++i )
  {
    v6 = (struct _DPA *)*((_QWORD *)this + 2);
    v7 = v6 ? *(_DWORD *)v6 : 0;
    if ( i >= v7 )
      break;
    Ptr = (const WCHAR **)g_pfn_DPA_GetPtr(v6, i);
    v9 = Ptr;
    v10 = Ptr[1];
    if ( v10 )
    {
      if ( !a2 || !*a2 || StrCmpIW(L"xmlns", v10) )
        continue;
      v12 = v9[2];
      v11 = a2;
    }
    else
    {
      if ( a2 && *a2 )
        continue;
      v11 = Ptr[2];
      v12 = L"xmlns";
    }
    if ( !StrCmpIW(v12, v11) )
      return v9[3];
  }
  return (const unsigned __int16 *)v2;
}
