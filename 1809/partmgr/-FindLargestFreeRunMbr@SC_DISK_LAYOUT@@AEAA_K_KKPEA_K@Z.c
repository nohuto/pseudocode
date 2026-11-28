/*
 * XREFs of ?FindLargestFreeRunMbr@SC_DISK_LAYOUT@@AEAA_K_KKPEA_K@Z @ 0x1C000FF10
 * Callers:
 *     ?FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z @ 0x1C00067CC (-FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SC_DISK_LAYOUT::FindLargestFreeRunMbr(
        SC_DISK_LAYOUT *this,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned __int64 *a4)
{
  unsigned int v4; // esi
  __int64 v5; // r10
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rax
  char v9; // bp
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r11
  unsigned int v12; // r9d
  unsigned __int64 v13; // rdx
  char *v14; // rcx
  __int64 v15; // r8
  unsigned __int64 v16; // rdx

  v4 = *((_DWORD *)this + 1);
  v5 = 0LL;
  v6 = 0x100000LL;
  *a4 = 0LL;
  v7 = 0xFFFFFFFFLL * a3;
  v9 = 0;
  v10 = 0LL;
  v11 = 0x100000LL;
  v12 = 0;
  if ( a2 < v7 )
    v7 = a2;
  v13 = v7 - 0x100000;
  if ( v4 )
  {
    v14 = (char *)this + 56;
    do
    {
      if ( v12 >= 4 )
        break;
      if ( v14[24] )
      {
        v15 = *(_QWORD *)v14;
        if ( *(_QWORD *)v14 > v11 && v15 - v11 > v10 )
        {
          v6 = v11;
          v10 = v15 - v11;
        }
        v11 = v15 + *((_QWORD *)v14 + 1);
      }
      else
      {
        v9 = 1;
      }
      ++v12;
      v14 += 144;
    }
    while ( v12 < v4 );
  }
  if ( v13 > v11 )
  {
    v16 = v13 - v11;
    if ( v16 > v10 )
    {
      v6 = v11;
      v10 = v16;
    }
  }
  if ( !v4 || v9 )
  {
    *a4 = v6;
    return v10;
  }
  return v5;
}
