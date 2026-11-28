/*
 * XREFs of ?erase@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@0@Z @ 0x1801D86D8
 * Callers:
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x1801D1BA8 (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801C1324 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801D2EC4 (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 */

void ***__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::erase(
        void ***a1,
        void ***a2,
        void **a3,
        __int64 a4)
{
  void **v4; // rdi
  __int64 v5; // rbp
  void **v9; // r14
  void **v10; // r14
  void **i; // rbp
  void ***result; // rax

  v4 = *a1;
  v5 = a4;
  if ( a3 == *a1 )
  {
    v9 = a1[1];
    if ( (void **)a4 == v9 )
    {
      if ( v4 != v9 )
      {
        do
        {
          Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v4);
          v4 += 18;
        }
        while ( v4 != v9 );
        v4 = *a1;
      }
LABEL_12:
      a1[1] = v4;
      goto LABEL_13;
    }
  }
  if ( a3 != (void **)a4 )
  {
    v10 = a1[1];
    v4 = a3;
    if ( (void **)a4 != v10 )
    {
      do
      {
        Windows::Data::Input::RadialControllerTool::operator=((__int64)v4, v5);
        v4 += 18;
        v5 += 144LL;
      }
      while ( (void **)v5 != v10 );
      v10 = a1[1];
    }
    for ( i = v4; i != v10; i += 18 )
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
    goto LABEL_12;
  }
LABEL_13:
  result = a2;
  *a2 = a3;
  return result;
}
