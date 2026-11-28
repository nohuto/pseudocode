/*
 * XREFs of ?GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ @ 0x1803CFB7C
 * Callers:
 *     _lambda_0c37c1600930a15155a5eb9c2ae4abb7_::operator() @ 0x1803CDA08 (_lambda_0c37c1600930a15155a5eb9c2ae4abb7_--operator().c)
 * Callees:
 *     <none>
 */

char __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetAreMrtResourcesRedirected(
        StateRepository::Cache::Entity::Package_NoThrow *this)
{
  char v2; // bl
  DWORD pulDeviceFamily; // [rsp+40h] [rbp+8h] BYREF

  if ( (this->m_flags & 0x800) != 0 )
    return 1;
  v2 = 0;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily == 5 && CompareStringOrdinal(this->m_installedLocation.__ptr_.__value_, 2, L"C:", 2, 1) != 2 )
    return 1;
  return v2;
}
