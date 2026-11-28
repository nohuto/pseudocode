/*
 * XREFs of ?GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ @ 0x18049D880
 * Callers:
 *     _lambda_0c37c1600930a15155a5eb9c2ae4abb7_::operator() @ 0x18049C034 (_lambda_0c37c1600930a15155a5eb9c2ae4abb7_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

char __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetAreMrtResourcesRedirected(
        StateRepository::Cache::Entity::Package_NoThrow *this)
{
  char v2; // bl
  DWORD pulDeviceFamily; // [rsp+30h] [rbp-18h] BYREF

  if ( (*((_DWORD *)this + 7) & 0x800) != 0 )
    return 1;
  v2 = 0;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily == 5 && CompareStringOrdinal(*((LPCWCH *)this + 7), 2, L"C:", 2, 1) != 2 )
    return 1;
  return v2;
}
