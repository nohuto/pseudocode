/*
 * XREFs of ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1800D2E54
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800D323C (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001D69C (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180029C58 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z @ 0x1800D2FFC (-IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::InitializePath(Common::DirectoryTreeWalker *this, unsigned __int16 *a2)
{
  __int64 result; // rax
  unsigned __int16 *v5; // rbx
  unsigned __int16 *v6; // rdi
  __int64 v7; // rdx
  unsigned __int16 *v8; // rcx
  unsigned __int16 v9; // ax
  unsigned __int16 *v10; // r8
  unsigned __int16 v11; // ax
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // rcx
  bool v14; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 *v15; // [rsp+38h] [rbp-20h] BYREF
  bool v16; // [rsp+70h] [rbp+18h] BYREF
  bool v17; // [rsp+78h] [rbp+20h] BYREF

  result = Common::DirectoryTreeWalker::IsRootValidToWalk(a2, (unsigned __int64 *)&v15, &v16, &v14, &v17);
  if ( !(_DWORD)result )
  {
    v5 = v15;
    if ( !v16 )
    {
      if ( v17 )
        v5 = v15 + 3;
      else
        v5 = v15 + 2;
    }
    if ( (unsigned __int64)v5 <= 0x7FFF )
    {
      v15 = 0LL;
      Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x10000, (void **)&v15);
      v6 = v15;
      if ( v15 )
      {
        v7 = 0x8000LL;
        v8 = v15;
        if ( v16 )
        {
          RtlStringCchCopyW((char *)v15, 0x8000LL, (char *)a2);
        }
        else
        {
          if ( v17 )
          {
            do
            {
              if ( v7 == -2147450878 )
                break;
              v9 = *(unsigned __int16 *)((char *)v8 + (char *)L"\\\\?\\UNC\\" - (char *)v6);
              if ( !v9 )
                break;
              *v8++ = v9;
              --v7;
            }
            while ( v7 );
            v10 = a2 + 2;
          }
          else
          {
            do
            {
              if ( v7 == -2147450878 )
                break;
              v11 = *(unsigned __int16 *)((char *)v8 + (char *)L"\\\\?\\" - (char *)v6);
              if ( !v11 )
                break;
              *v8++ = v11;
              --v7;
            }
            while ( v7 );
            v10 = a2;
          }
          v12 = v8 - 1;
          if ( v7 )
            v12 = v8;
          *v12 = 0;
          RtlStringCchCatW(v6, 0x8000LL, (char *)v10);
        }
        if ( v6[(_QWORD)v5 - 1] == 92 )
        {
          v6[(_QWORD)v5 - 1] = 0;
          v5 = (unsigned __int16 *)((char *)v5 - 1);
        }
        v13 = (unsigned __int16 *)*((_QWORD *)this + 1);
        if ( v13 != v6 )
        {
          Common::GlobalHeap::Free(v13);
          *((_QWORD *)this + 1) = v6;
        }
        *((_QWORD *)this + 2) = v5;
        result = 0LL;
        *((_QWORD *)this + 3) = v5;
      }
      else
      {
        return 14LL;
      }
    }
    else
    {
      return 206LL;
    }
  }
  return result;
}
