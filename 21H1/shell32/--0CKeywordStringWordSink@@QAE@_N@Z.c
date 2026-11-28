/*
 * XREFs of ??0CKeywordStringWordSink@@QAE@_N@Z @ 0x69AEFC5D
 * Callers:
 *     ?MakeSearchTokenString@@YGJKPBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PAPAG@Z @ 0x69AF1084 (-MakeSearchTokenString@@YGJKPBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CKeywordStringWordSink *__thiscall CKeywordStringWordSink::CKeywordStringWordSink(
        CKeywordStringWordSink *this,
        bool a2)
{
  void *v3; // ecx

  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 2) = 1;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IWordSink>::`vftable';
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  *((_BYTE *)this + 12) = a2;
  *(_DWORD *)this = &CKeywordStringWordSink::`vftable';
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  return this;
}
