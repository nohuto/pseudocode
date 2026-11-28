/*
 * XREFs of ??$emplace@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@$$QEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800F2C6C
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F3BE8 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@PEAV12@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@0@PEAV10@00AEAV?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800F2B4C (--$_Uninitialized_move_al_unchecked@PEAV-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U.c)
 *     ??4?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F3544 (--4-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete@VTriggerFilterInst@D.c)
 *     ??_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800F3640 (--_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x1800F3FB8 (-_Change_array@-$vector@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delet.c)
 */

_QWORD *__fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::emplace<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>(
        char ****a1,
        _QWORD *a2,
        char ***a3,
        Microsoft::Diagnostics::TriggerFilterInst **a4)
{
  _QWORD *v6; // r12
  char ***v8; // r15
  char ***v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rsi
  char ***v15; // r14
  char ***v16; // rax
  Microsoft::Diagnostics::TriggerFilterInst *v17; // rcx
  char ***v18; // rcx
  __int64 v19; // rcx
  Microsoft::Diagnostics::TriggerFilterInst *v20; // rax
  char ***v21; // r14
  char ***v22; // rsi
  char **v23; // rax
  unsigned int v24; // edx
  __int64 v26; // [rsp+38h] [rbp-50h]
  Microsoft::Diagnostics::TriggerFilterInst *v27; // [rsp+90h] [rbp+8h] BYREF
  _QWORD *v28; // [rsp+98h] [rbp+10h]
  char ***v29; // [rsp+A0h] [rbp+18h]

  v28 = a2;
  v6 = a2;
  v26 = a3 - *a1;
  v8 = a1[1];
  v9 = a1[2];
  if ( v9 == v8 )
  {
    v10 = v8 - *a1;
    if ( v10 == 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v11 = v10 + 1;
    v12 = v9 - *a1;
    v13 = v12 >> 1;
    if ( v12 <= 0x1FFFFFFFFFFFFFFFLL - (v12 >> 1) )
    {
      v14 = v12 + v13;
      if ( v12 + v13 < v11 )
        v14 = v11;
    }
    else
    {
      v14 = v11;
    }
    v15 = (char ***)std::_Allocate<std::_Default_allocate_traits<1>>(v14, 8uLL);
    v16 = &v15[v26];
    v27 = (Microsoft::Diagnostics::TriggerFilterInst *)(v16 + 1);
    try
    {
      v17 = *a4;
      *a4 = 0LL;
      *v16 = (char **)v17;
      v29 = &v15[v26];
      v18 = *a1;
      if ( a3 == v8 )
      {
        std::_Uninitialized_move_al_unchecked<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst> *,std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>>(
          v18,
          (unsigned __int64)a1[1],
          v15);
      }
      else
      {
        std::_Uninitialized_move_al_unchecked<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst> *,std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>>(
          v18,
          (unsigned __int64)a3,
          v15);
        v29 = v15;
        std::_Uninitialized_move_al_unchecked<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst> *,std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>>(
          a3,
          (unsigned __int64)a1[1],
          (char ***)v27);
      }
    }
    catch ( ... )
    {
      std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Destroy(v19, v29, v27);
      std::_Deallocate((char *)v15, v14, 8uLL);
      throw;
    }
    std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Change_array(a1, v15, v11, v14);
    v6 = v28;
  }
  else
  {
    v20 = *a4;
    *a4 = 0LL;
    if ( a3 == v8 )
    {
      *v8 = (char **)v20;
      ++a1[1];
    }
    else
    {
      v27 = v20;
      v21 = a1[1];
      v22 = v21 - 1;
      v23 = *(v21 - 1);
      *(v21 - 1) = 0LL;
      *v21 = v23;
      ++a1[1];
      if ( a3 != v21 - 1 )
      {
        do
        {
          --v22;
          std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>::operator=(v22 + 1, v22);
        }
        while ( v22 != a3 );
      }
      std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>::operator=(a3, &v27);
      if ( v27 )
        Microsoft::Diagnostics::TriggerFilterInst::`scalar deleting destructor'(v27, v24);
    }
  }
  *v6 = &(*a1)[v26];
  return v6;
}
