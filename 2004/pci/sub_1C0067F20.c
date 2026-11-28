/*
 * XREFs of sub_1C0067F20 @ 0x1C0067F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00244C0 @ 0x1C00244C0 (sub_1C00244C0.c)
 *     sub_1C0068000 @ 0x1C0068000 (sub_1C0068000.c)
 */

__int64 __fastcall sub_1C0067F20(char *NotificationStructure, PVOID Context)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rax

  if ( *(_WORD *)NotificationStructure == 1 && *((_WORD *)NotificationStructure + 1) >= 0x14u )
  {
    v2 = *(_QWORD *)(NotificationStructure + 4) - 0x4F76A85CDE373DEFLL;
    if ( *(_QWORD *)(NotificationStructure + 4) == 0x4F76A85CDE373DEFLL )
      v2 = *(_QWORD *)(NotificationStructure + 12) - 0xFD18BEA6BF9BF8CLL;
    v3 = 0;
    if ( v2 )
    {
      v4 = *(_QWORD *)(NotificationStructure + 4) - 0x468A8C0B31D737E7LL;
      if ( *(_QWORD *)(NotificationStructure + 4) == 0x468A8C0B31D737E7LL )
        v4 = *(_QWORD *)(NotificationStructure + 12) + 0x4A73CC1BC60916BLL;
      if ( v4 )
      {
        v5 = *(_QWORD *)(NotificationStructure + 4) - 0x44CF870490D889DELL;
        if ( *(_QWORD *)(NotificationStructure + 4) == 0x44CF870490D889DELL )
          v5 = *(_QWORD *)(NotificationStructure + 12) + 0x254D2DD77A12EA7FLL;
        if ( !v5 )
        {
          byte_1C0034610 = 1;
          sub_1C00244C0();
        }
      }
      else
      {
        LOBYTE(Context) = 1;
        byte_1C0034612 = 0;
        KsrFreePersistedMemory(&unk_1C002AD08, Context);
        dword_1C0034608 = 0;
        qword_1C00345F8 = 0LL;
        dword_1C003460C = 0;
        qword_1C0034600 = 0LL;
      }
    }
    else
    {
      byte_1C0034612 = 1;
      return (unsigned int)sub_1C0068000(NotificationStructure, Context);
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v3;
}
