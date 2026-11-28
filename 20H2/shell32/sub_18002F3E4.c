/*
 * XREFs of sub_18002F3E4 @ 0x18002F3E4
 * Callers:
 *     sub_18002F258 @ 0x18002F258 (sub_18002F258.c)
 * Callees:
 *     sub_18002F59C @ 0x18002F59C (sub_18002F59C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180580A64 @ 0x180580A64 (sub_180580A64.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002F3E4(RTL_SRWLOCK *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // rdi
  _QWORD *Ptr; // rbx
  _QWORD *v11; // rbp
  unsigned int v12; // ebx
  void *retaddr; // [rsp+78h] [rbp+0h]

  *a4 = 0LL;
  v9 = (RTL_SRWLOCK *)((unsigned __int64)&a1[12] & -(__int64)(TryAcquireSRWLockShared(a1 + 12) != 0));
  if ( v9 )
  {
    Ptr = a1[1].Ptr;
    v11 = &Ptr[(__int64)a1[2].Ptr];
    while ( Ptr != v11 )
    {
      if ( (unsigned __int8)sub_180580A64(*Ptr, a1[9].Ptr, a2, a3) )
      {
        *a4 = *Ptr;
        break;
      }
      ++Ptr;
    }
    sub_18002F59C(v8, a1[9].Ptr, a2, a3, *a4 != 0LL);
    if ( *a4 )
      v12 = 0;
    else
      v12 = -2147023728;
  }
  else
  {
    v12 = -2147483638;
    sub_18006CA9C(retaddr, 735LL, "shell\\shell32\\banners\\datamodel.cpp", 2147483658LL);
  }
  if ( v9 )
    ReleaseSRWLockShared(v9);
  return v12;
}
