/*
 * XREFs of ?ParseBuffer@Cpu@@QEAAJPEAXPEAKPEAPEAU_PCW_INSTANCE_BUFFER@@@Z @ 0x18025DE88
 * Callers:
 *     ?UpdateCpuQuery@Cpu@@QEAAJPEAN@Z @ 0x18025E06C (-UpdateCpuQuery@Cpu@@QEAAJPEAN@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Cpu::ParseBuffer(
        Cpu *this,
        void *Buffer,
        unsigned int *InstanceCount,
        _PCW_INSTANCE_BUFFER **Instance)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  if ( !Buffer )
    return 2147942487LL;
  if ( !*(_QWORD *)Buffer )
    return 2147942487LL;
  v4 = *(_QWORD *)Buffer + *(unsigned int *)(*(_QWORD *)Buffer + 4LL);
  if ( !v4 )
    return 2147942487LL;
  v5 = *(unsigned int *)(v4 + 4);
  *Instance = (_PCW_INSTANCE_BUFFER *)(v4 + v5);
  if ( !(v4 + v5) )
    return 2147942487LL;
  *InstanceCount = *(_DWORD *)(v4 + 8);
  return 0LL;
}
