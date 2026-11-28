/*
 * XREFs of ??$_VectorReplaceAll@U?$IVector_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@PAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YGJPAU?$IVector_impl@PAUHSTRING__@@$00@123@IPAPAUHSTRING__@@@Z @ 0x69B99D3F
 * Callers:
 *     ?ReplaceAll@?$IVector_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@Windows@@UAGJIPAPAUIItemCommand@Storage@Internal@4@@Z @ 0x69B9C140 (-ReplaceAll@-$IVector_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __fastcall Windows::Foundation::Collections::Detail::_VectorReplaceAll<Windows::Foundation::Collections::IVector_impl<HSTRING__ *,1>,HSTRING__ *>(
        void *a1,
        unsigned int a2,
        int a3)
{
  int result; // eax
  int v5; // edi
  int v6; // [esp+8h] [ebp-8h]

  result = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)a1 + 60))(*(_DWORD *)(*(_DWORD *)a1 + 60), a1);
  if ( result >= 0 )
  {
    v5 = 0;
    if ( a2 )
    {
      while ( 1 )
      {
        result = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)a1 + 52))(
                   *(_DWORD *)(*(_DWORD *)a1 + 52),
                   a1,
                   *(_DWORD *)(a3 + 4 * v5));
        v6 = result;
        if ( result < 0 )
          break;
        if ( ++v5 >= a2 )
          return result;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a1 + 60))(*(_DWORD *)(*(_DWORD *)a1 + 60), a1);
      return v6;
    }
  }
  return result;
}
