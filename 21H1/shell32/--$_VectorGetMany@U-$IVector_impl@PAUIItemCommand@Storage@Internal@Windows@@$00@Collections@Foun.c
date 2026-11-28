/*
 * XREFs of ??$_VectorGetMany@U?$IVector_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@Windows@@PAUIItemCommand@Storage@Internal@4@@Detail@Collections@Foundation@Windows@@YGJPAU?$IVector_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@123@IIPAPAUIItemCommand@Storage@Internal@3@PAI@Z @ 0x69C56FC6
 * Callers:
 *     ?GetMany@?$IVector_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@Windows@@UAGJIIPAPAUIItemCommand@Storage@Internal@4@PAI@Z @ 0x69C58320 (-GetMany@-$IVector_impl@PAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@Win.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$_Cleanup@UIItemCommand@Storage@Internal@Windows@@I@Detail@Collections@Foundation@Windows@@YGXQAPAUIItemCommand@Storage@Internal@3@I@Z @ 0x69C56EC0 (--$_Cleanup@UIItemCommand@Storage@Internal@Windows@@I@Detail@Collections@Foundation@Windows@@YGX.c)
 */

int __fastcall Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVector_impl<Windows::Internal::Storage::IItemCommand *,1>,Windows::Internal::Storage::IItemCommand *>(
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
    Windows::Foundation::Collections::Detail::_Cleanup<Windows::Internal::Storage::IItemCommand,unsigned int>(
      (int)a4,
      v5);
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
