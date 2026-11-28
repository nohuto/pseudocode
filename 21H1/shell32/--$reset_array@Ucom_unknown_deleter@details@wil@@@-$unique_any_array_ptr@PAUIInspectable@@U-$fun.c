/*
 * XREFs of ??$reset_array@Ucom_unknown_deleter@details@wil@@@?$unique_any_array_ptr@PAUIInspectable@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@AAEXABUcom_unknown_deleter@details@1@@Z @ 0x69C710C3
 * Callers:
 *     ?reset@?$unique_any_array_ptr@PAUIInspectable@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@QAEXXZ @ 0x69C726FE (-reset@-$unique_any_array_ptr@PAUIInspectable@@U-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YG.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

unsigned int __thiscall wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset_array<wil::details::com_unknown_deleter>(
        _DWORD *this,
        int a2)
{
  _DWORD *v2; // edi
  int v3; // ebx
  unsigned int result; // eax
  unsigned int v5; // [esp+8h] [ebp-4h]

  v2 = (_DWORD *)*this;
  v3 = 0;
  result = &v2[this[1]] >= v2 ? (unsigned int)(4 * this[1]) >> 2 : 0;
  v5 = result;
  if ( result )
  {
    do
    {
      if ( *v2 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v2 + 8))(*(_DWORD *)(*(_DWORD *)*v2 + 8), *v2);
        result = v5;
      }
      ++v2;
      ++v3;
    }
    while ( v3 != result );
  }
  return result;
}
