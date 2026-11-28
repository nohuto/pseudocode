/*
 * XREFs of ?FindLargestFreeRunGpt@SC_DISK_LAYOUT@@AEAA_KPEA_K@Z @ 0x1C000765C
 * Callers:
 *     ?FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z @ 0x1C00067CC (-FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SC_DISK_LAYOUT::FindLargestFreeRunGpt(SC_DISK_LAYOUT *this, unsigned __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v3; // r8
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r10
  unsigned __int64 *v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r10

  v2 = *((unsigned int *)this + 1);
  v3 = 0LL;
  *a2 = 0LL;
  if ( (_DWORD)v2 != *((_DWORD *)this + 10) )
  {
    v5 = *((_QWORD *)this + 3);
    v6 = 0LL;
    v7 = v5;
    v8 = v5 + *((_QWORD *)this + 4);
    if ( (_DWORD)v2 )
    {
      v9 = (unsigned __int64 *)((char *)this + 56);
      do
      {
        v10 = v9[3] - *(_QWORD *)&GUID_NULL.Data1;
        if ( !v10 )
          v10 = v9[4] - *(_QWORD *)GUID_NULL.Data4;
        if ( v10 )
        {
          v11 = *v9;
          if ( *v9 > v7 && v11 - v7 > v6 )
          {
            v5 = v7;
            v6 = v11 - v7;
          }
          v7 = v11 + v9[1];
        }
        v9 += 18;
        --v2;
      }
      while ( v2 );
    }
    if ( v8 > v7 )
    {
      v12 = v8 - v7;
      if ( v12 > v6 )
      {
        v5 = v7;
        v6 = v12;
      }
    }
    *a2 = v5;
    return v6;
  }
  return v3;
}
