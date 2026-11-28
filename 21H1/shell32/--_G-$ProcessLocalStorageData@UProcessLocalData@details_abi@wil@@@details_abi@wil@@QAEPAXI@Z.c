/*
 * XREFs of ??_G?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEPAXI@Z @ 0x69A1D6DA
 * Callers:
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEXXZ @ 0x69967FC1 (-Release@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??1?$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QAE@XZ @ 0x69A1D515 (--1-$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QAE@XZ.c)
 */

int *__thiscall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::`scalar deleting destructor'(
        int *this,
        int a2)
{
  void (__stdcall *v4)(HANDLE, void *); // [esp+Ch] [ebp-18h] BYREF
  void (__stdcall *v5)(HANDLE, void *); // [esp+10h] [ebp-14h] BYREF

  wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::~ThreadLocalStorage<wil::details_abi::ThreadLocalData>(this + 6);
  if ( this[3] )
  {
    v5 = (void (__stdcall *)(HANDLE, void *))this[3];
    v4 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  if ( this[2] )
  {
    v4 = (void (__stdcall *)(HANDLE, void *))this[2];
    v5 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v4);
  }
  if ( this[1] )
  {
    v4 = (void (__stdcall *)(HANDLE, void *))this[1];
    v5 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v4);
  }
  return this;
}
