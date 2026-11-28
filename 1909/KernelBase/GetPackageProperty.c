/*
 * XREFs of GetPackageProperty @ 0x180005690
 * Callers:
 *     GetPackagePropertyString @ 0x180005620 (GetPackagePropertyString.c)
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x1800631F0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180063224 (-GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18006324C (-GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180063268 (-GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 *     ?GetPackageOrigin@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ @ 0x1800E1528 (-GetPackageOrigin@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ.c)
 */

__int64 __fastcall GetPackageProperty(unsigned __int16 *a1, unsigned int a2, unsigned int *a3, char *a4)
{
  unsigned int v4; // edi
  unsigned int v7; // ebx
  unsigned int v8; // edx
  unsigned int v9; // edx
  const unsigned __int16 *p_PackageOrigin; // rax
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned __int16 *v18; // r14
  int v19; // ecx
  unsigned int v20; // eax
  unsigned int v21; // ebp
  __int64 v22; // rbx
  const unsigned __int16 *PublisherId; // rax
  size_t v24; // r8
  __int64 v25; // r10
  __int64 v26; // r10
  __int64 v27; // r10
  unsigned __int64 v28; // rcx
  __int64 v29; // r10
  unsigned int v30; // edx
  unsigned int v31; // edx
  unsigned int v32; // edx
  unsigned int v33; // edx
  unsigned __int16 *v34; // rax
  unsigned __int16 v35; // r8
  unsigned __int16 *v36; // rdx
  char *v37; // rcx
  unsigned __int16 v38; // dx
  char *v39; // rcx
  int PackageOrigin; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  v7 = 8;
  if ( a2 > 8 )
  {
    v8 = a2 - 9;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( !v9 )
      {
        v7 = a1[2];
        p_PackageOrigin = (unsigned __int16 *)((char *)a1 + *((unsigned int *)a1 + 2) + 8);
        goto LABEL_9;
      }
      v30 = v9 - 1;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( v31 )
        {
          v32 = v31 - 1;
          if ( v32 )
          {
            v33 = v32 - 1;
            if ( v33 )
            {
              if ( v33 == 1 )
              {
                PackageOrigin = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::GetPackageOrigin((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)a1);
                p_PackageOrigin = (const unsigned __int16 *)&PackageOrigin;
                goto LABEL_14;
              }
              return 87LL;
            }
            if ( a1[3] )
            {
              v34 = (unsigned __int16 *)((char *)a1 + a1[3]);
              if ( v34 )
              {
                v35 = v34[15];
                if ( v35 )
                {
                  p_PackageOrigin = (unsigned __int16 *)((char *)v34 + v34[13] + v34[14] + v34[12] + 32);
LABEL_53:
                  v7 = v35;
LABEL_9:
                  if ( *a3 < v7 )
                  {
                    *a3 = v7;
                    return 122LL;
                  }
                  else
                  {
                    if ( v7 )
                      memcpy_0(a4, p_PackageOrigin, v7);
                    *a3 = v7;
                    return 0LL;
                  }
                }
                goto LABEL_52;
              }
            }
          }
          else if ( a1[3] )
          {
            v36 = (unsigned __int16 *)((char *)a1 + a1[3]);
            if ( v36 )
            {
              v35 = v36[14];
              if ( v35 )
              {
                p_PackageOrigin = (unsigned __int16 *)((char *)v36 + v36[13] + v36[12] + 32);
                goto LABEL_53;
              }
LABEL_52:
              p_PackageOrigin = 0LL;
              goto LABEL_53;
            }
          }
        }
        else if ( a1[3] )
        {
          v37 = (char *)a1 + a1[3];
          if ( v37 )
          {
            v38 = *((_WORD *)v37 + 13);
            if ( v38 )
              p_PackageOrigin = (const unsigned __int16 *)&v37[*((unsigned __int16 *)v37 + 12) + 32];
            else
              p_PackageOrigin = 0LL;
            v7 = v38;
            goto LABEL_9;
          }
        }
        return 1168LL;
      }
      if ( !a1[3] )
        return 1168LL;
      v39 = (char *)a1 + a1[3];
      if ( !v39 )
        return 1168LL;
      v7 = *((unsigned __int16 *)v39 + 12);
      v28 = (unsigned __int64)(v39 + 32);
LABEL_36:
      p_PackageOrigin = (const unsigned __int16 *)(v28 & -(__int64)((_WORD)v7 != 0));
      goto LABEL_9;
    }
    p_PackageOrigin = a1 + 6;
LABEL_14:
    v7 = 4;
    goto LABEL_9;
  }
  if ( a2 == 8 )
  {
    p_PackageOrigin = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(a1 + 4));
    v7 = *(unsigned __int16 *)(v29 + 38);
    goto LABEL_9;
  }
  v12 = a2 - 1;
  if ( !v12 )
  {
    v7 = a1[14];
    v28 = (unsigned __int64)(a1 + 20);
    goto LABEL_36;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    p_PackageOrigin = a1 + 8;
    goto LABEL_9;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    p_PackageOrigin = a1 + 12;
    goto LABEL_14;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    p_PackageOrigin = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetResourceId((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(a1 + 4));
    v7 = *(unsigned __int16 *)(v27 + 36);
    goto LABEL_9;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    p_PackageOrigin = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisher((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(a1 + 4));
    v7 = *(_DWORD *)(v26 + 32);
    goto LABEL_9;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    p_PackageOrigin = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(a1 + 4));
    v7 = *(unsigned __int16 *)(v25 + 30);
    goto LABEL_9;
  }
  if ( v17 != 1 )
    return 87LL;
  v18 = a1 + 4;
  v19 = a1[14];
  v20 = v19 - 2;
  v21 = v19 + v18[11];
  if ( *a3 >= v21 )
  {
    v22 = v20;
    memcpy_0(a4, (const void *)((unsigned __int64)(v18 + 16) & -(__int64)((_WORD)v19 != 0)), v20);
    *(_WORD *)&a4[v22] = 95;
    PublisherId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)v18);
    memcpy_0(&a4[v22 + 2], PublisherId, v24);
  }
  else
  {
    v4 = 122;
  }
  *a3 = v21;
  return v4;
}
