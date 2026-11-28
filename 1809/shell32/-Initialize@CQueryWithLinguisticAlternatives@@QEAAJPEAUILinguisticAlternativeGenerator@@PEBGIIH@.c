/*
 * XREFs of ?Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@Z @ 0x1803CC648
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1803CC040 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x1803CC770 (-OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CQueryWithLinguisticAlternatives::Initialize(
        CQueryWithLinguisticAlternatives *this,
        struct ILinguisticAlternativeGenerator *a2,
        const unsigned __int16 *a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  struct ILinguisticAlternativeGenerator *v7; // rcx
  LPVOID *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9

  v7 = (struct ILinguisticAlternativeGenerator *)*((_QWORD *)this + 3);
  if ( v7 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct ILinguisticAlternativeGenerator *))(*(_QWORD *)a2 + 8LL))(a2);
      v7 = (struct ILinguisticAlternativeGenerator *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 3) = a2;
    if ( v7 )
      (*(void (__fastcall **)(struct ILinguisticAlternativeGenerator *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  *((_DWORD *)this + 11) = a5;
  *((_DWORD *)this + 12) = a6;
  *((_DWORD *)this + 10) = a4;
  if ( !a3 )
    a3 = &pszStart;
  v11 = (LPVOID *)((char *)this + 32);
  CoTaskMemFree(*v11);
  v14 = -1LL;
  do
    ++v14;
  while ( a3[v14] );
  return _AllocStringWorker<CTCoAllocPolicy>(v13, v12, a3, v14, a5, (char **)v11);
}
