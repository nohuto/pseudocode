/*
 * XREFs of ??1CQueryWithLinguisticAlternatives@@UAE@XZ @ 0x69BDBC58
 * Callers:
 *     ??_GCQueryWithLinguisticAlternatives@@UAEPAXI@Z @ 0x69BDBD40 (--_GCQueryWithLinguisticAlternatives@@UAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SGXIPAPAG@Z @ 0x69BDDA44 (-s_FreeAlternatives@CLinguisticAlternativeGenerator@@SGXIPAPAG@Z.c)
 */

void __thiscall CQueryWithLinguisticAlternatives::~CQueryWithLinguisticAlternatives(
        CQueryWithLinguisticAlternatives *this)
{
  int v2; // ecx
  unsigned int v3; // [esp+0h] [ebp-18h]
  unsigned __int16 **v4; // [esp+4h] [ebp-14h]

  *(_DWORD *)this = &CQueryWithLinguisticAlternatives::`vftable'{for `IQueryWithLinguisticAlternatives'};
  *((_DWORD *)this + 1) = &CQueryWithLinguisticAlternatives::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDetachableAlternatives>'};
  CLinguisticAlternativeGenerator::s_FreeAlternatives(v3, v4);
  CoTaskMemFree(*((LPVOID *)this + 5));
  v2 = *((_DWORD *)this + 4);
  if ( v2 )
  {
    *((_DWORD *)this + 4) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  *((_DWORD *)this + 3) = -1073741823;
}
