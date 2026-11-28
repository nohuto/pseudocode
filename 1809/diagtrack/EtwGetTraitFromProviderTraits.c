/*
 * XREFs of EtwGetTraitFromProviderTraits @ 0x1801C67DC
 * Callers:
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x1801C5CC4 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 * Callees:
 *     <none>
 */

void __stdcall EtwGetTraitFromProviderTraits(PVOID ProviderTraits, UCHAR TraitType, PVOID *Trait, PUSHORT Size)
{
  __int64 v4; // rax
  char *v7; // rdi
  char *v8; // rbx
  size_t v9; // rax
  char *v10; // rcx
  unsigned __int16 v11; // dx

  v4 = *(unsigned __int16 *)ProviderTraits;
  *Trait = 0LL;
  *Size = 0;
  v7 = (char *)ProviderTraits + v4;
  if ( (unsigned __int16)v4 >= 3u )
  {
    v8 = (char *)ProviderTraits + 2;
    v9 = strnlen((const char *)ProviderTraits + 2, (unsigned int)(unsigned __int16)v4 - 3);
    v10 = v8 + 1;
    while ( 1 )
    {
      v10 += v9;
      if ( v10 >= v7 )
        break;
      v11 = *(_WORD *)v10;
      if ( *(_WORD *)v10 < 3u )
        break;
      if ( v10[2] == 1 && &v10[v11] <= v7 )
      {
        *Trait = v10 + 3;
        *Size = v11 - 3;
        return;
      }
      v9 = v11;
    }
  }
}
