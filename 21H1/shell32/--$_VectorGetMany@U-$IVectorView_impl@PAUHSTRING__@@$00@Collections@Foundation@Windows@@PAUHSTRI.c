/*
 * XREFs of ??$_VectorGetMany@U?$IVectorView_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@PAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YGJPAU?$IVectorView_impl@PAUHSTRING__@@$00@123@IIPAPAUHSTRING__@@PAI@Z @ 0x69B99C67
 * Callers:
 *     ?GetMany@?$IVector_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@UAGJIIPAPAUHSTRING__@@PAI@Z @ 0x69B9AF50 (-GetMany@-$IVector_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@UAGJIIPAPAUHSTRING__@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$_Cleanup@I@Detail@Collections@Foundation@Windows@@YGXPAPAUHSTRING__@@I@Z @ 0x69B99B76 (--$_Cleanup@I@Detail@Collections@Foundation@Windows@@YGXPAPAUHSTRING__@@I@Z.c)
 */

int __fastcall Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<HSTRING__ *,1>,HSTRING__ *>(
        void *a1,
        unsigned int a2,
        unsigned int a3,
        char *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  int v7; // esi
  unsigned int v8; // eax
  unsigned int v9; // ecx
  unsigned int v11; // edi
  void *v12; // edx
  size_t v13; // [esp-4h] [ebp-2Ch]
  char *v14; // [esp+14h] [ebp-14h]
  unsigned int v17; // [esp+20h] [ebp-8h] BYREF

  v5 = 0;
  LODWORD(v13) = 4 * a3;
  v17 = 0;
  memset(a4, 0, v13);
  *a5 = 0;
  v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a1 + 28))(
         *(_DWORD *)(*(_DWORD *)a1 + 28),
         a1,
         &v17);
  if ( v7 < 0 )
    goto LABEL_4;
  v8 = v17;
  v9 = a2;
  if ( a2 > v17 )
  {
    v7 = -2147483637;
LABEL_4:
    Windows::Foundation::Collections::Detail::_Cleanup<unsigned int>((int)a4, v5);
    return v7;
  }
  v11 = 0;
  if ( a3 )
  {
    v12 = a4;
    v14 = a4;
    while ( v9 < v8 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, void *))(*(_DWORD *)a1 + 24))(
             *(_DWORD *)(*(_DWORD *)a1 + 24),
             a1,
             v9,
             v12);
      if ( v7 < 0 )
        goto LABEL_4;
      ++v5;
      ++v11;
      v9 = a2 + 1;
      v12 = v14 + 4;
      ++a2;
      v14 += 4;
      if ( v11 >= a3 )
        break;
      v8 = v17;
    }
  }
  *a5 = v11;
  return v7;
}
