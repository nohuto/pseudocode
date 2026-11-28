/*
 * XREFs of ??$_IteratorGetMany@U?$IIterator_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@PAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YGJPAU?$IIterator_impl@PAUHSTRING__@@$00@123@IPAPAUHSTRING__@@PAI@Z @ 0x69B99B9B
 * Callers:
 *     ?GetMany@?$IIterator_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@UAGJIPAPAUHSTRING__@@PAI@Z @ 0x69B9AF30 (-GetMany@-$IIterator_impl@PAUHSTRING__@@$00@Collections@Foundation@Windows@@UAGJIPAPAUHSTRING__@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$_Cleanup@I@Detail@Collections@Foundation@Windows@@YGXPAPAUHSTRING__@@I@Z @ 0x69B99B76 (--$_Cleanup@I@Detail@Collections@Foundation@Windows@@YGXPAPAUHSTRING__@@I@Z.c)
 */

int __fastcall Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<HSTRING__ *,1>,HSTRING__ *>(
        void *a1,
        unsigned int a2,
        char *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  int v6; // esi
  void *v7; // ecx
  int v8; // eax
  size_t v10; // [esp-4h] [ebp-28h]
  char *v12; // [esp+18h] [ebp-Ch]
  unsigned int v13; // [esp+1Fh] [ebp-5h] BYREF

  v4 = 0;
  LODWORD(v10) = 4 * a2;
  LOBYTE(v13) = 0;
  memset(a3, 0, v10);
  *a4 = 0;
  v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a1 + 28))(
         *(_DWORD *)(*(_DWORD *)a1 + 28),
         a1,
         &v13);
  if ( v6 < 0 )
    goto LABEL_9;
  v7 = a3;
  v12 = a3;
  do
  {
    if ( !(_BYTE)v13 || v4 >= a2 )
      break;
    v6 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)a1 + 24))(*(_DWORD *)(*(_DWORD *)a1 + 24), a1, v7);
    if ( v6 < 0 )
      goto LABEL_9;
    ++v4;
    v12 += 4;
    v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a1 + 32))(
           *(_DWORD *)(*(_DWORD *)a1 + 32),
           a1,
           &v13);
    v7 = v12;
    v6 = v8;
  }
  while ( v8 >= 0 );
  if ( v6 < 0 )
LABEL_9:
    Windows::Foundation::Collections::Detail::_Cleanup<unsigned int>((int)a3, *a4);
  else
    *a4 = v4;
  return v6;
}
