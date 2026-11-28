/*
 * XREFs of ?swap@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXAEAV12@@Z @ 0x1802A672C
 * Callers:
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802A0FC0 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::swap(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v3; // r10
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 result; // rax
  int v15; // xmm0_4

  if ( a1 != a2 )
  {
    v3 = a1 + 2;
    v4 = *a1;
    *a1 = *a2;
    *a2 = v4;
    v5 = a1[1];
    a1[1] = a2[1];
    a2[1] = v5;
    v6 = a2 + 2;
    if ( a1 + 2 != a2 + 2 )
    {
      v7 = *v3;
      *v3 = *v6;
      *v6 = v7;
      v8 = v3[1];
      v3[1] = a2[3];
      v9 = a2[4];
      a2[3] = v8;
      v10 = v3[2];
      v3[2] = v9;
      a2[4] = v10;
    }
    v11 = a1[5];
    a1[5] = a2[5];
    v12 = a2[6];
    a2[5] = v11;
    v13 = a1[6];
    a1[6] = v12;
    result = *((unsigned int *)a2 + 14);
    a2[6] = v13;
    v15 = *((_DWORD *)a1 + 14);
    *((_DWORD *)a1 + 14) = result;
    *((_DWORD *)a2 + 14) = v15;
  }
  return result;
}
