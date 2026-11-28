/*
 * XREFs of ?initialize@ActionDestination@Diagnostics@Microsoft@@CAHXZ @ 0x1800075F0
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_ActionDestination::_dynamic_initializer_for___force_initialization__ @ 0x180001030 (Microsoft--Diagnostics--better_enums--_data_ActionDestination--_dynamic_initializer_for___force_.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K1AEAVWideStringStream@23@AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N6@Z @ 0x1801451B0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K1AEAVWideStrin.c)
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::ActionDestination::initialize(void)
{
  __int64 v0; // rbx
  unsigned __int64 i; // rdi
  const char *v2; // rcx
  size_t v3; // rax
  char *v4; // rcx
  __int64 v5; // rax

  if ( !`Microsoft::Diagnostics::better_enums::_data_ActionDestination::_initialized'::`2'::value )
  {
    v0 = 0LL;
    for ( i = 0LL; i < 3; ++i )
    {
      v2 = off_180263940[i];
      *(_QWORD *)((char *)&`Microsoft::Diagnostics::better_enums::_data_ActionDestination::_name_array'::`2'::value
                + i * 8) = &`Microsoft::Diagnostics::better_enums::_data_ActionDestination::_name_storage'::`2'::storage[v0];
      v3 = strcspn(v2, "= \t\n");
      v4 = off_180263940[i];
      `Microsoft::Diagnostics::better_enums::_data_ActionDestination::_name_storage'::`2'::storage[v0 + v3] = 0;
      v5 = -1LL;
      do
        ++v5;
      while ( v4[v5] );
      v0 += v5 + 1;
    }
    `Microsoft::Diagnostics::better_enums::_data_ActionDestination::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
